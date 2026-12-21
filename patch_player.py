"""Build a separate vanBasco player from the user's own installation."""

import argparse
import hashlib
import os
from pathlib import Path
import shutil
import struct


INSTALL = Path(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)")) / "vanBasco's Karaoke Player"
OUTPUT = Path(__file__).resolve().parent / "out" / "vanBasco"
STOCK_SHA256 = "0407551698366ddd714734239c094ee3fb5a4583fa03db4d891b49401b503ffb"


def preserve_tempo_remainder(image: bytearray) -> None:
    # The timer still accumulates integer milliseconds at player+24h. Keep
    # the sub-ms remainder at +30h (an unused copy of the period at +54h).
    # All four sites have ESI = player. Calls are relative so the DLL may
    # relocate. The x87 stack is balanced on return from each helper.
    entry = 0xB680  # unused .text padding, before .rdata at 0xC000
    code = bytearray()

    def install_call(site: int, original: str, tail: bytes = b"") -> None:
        expected = bytes.fromhex(original)
        if image[site:site + len(expected)] != expected:
            raise ValueError(f"Unexpected code at {site:#x}")
        call = b"\xe8" + struct.pack("<i", entry + len(code) - (site + 5))
        replacement = call + tail
        if len(replacement) > len(expected):
            raise ValueError(f"Replacement too long at {site:#x}")
        image[site:site + len(expected)] = replacement.ljust(len(expected), b"\x90")

    # Start/resume, including after a seek. Preserve the original cursor read.
    install_call(0x32FE, "8b 46 4c 8b 40 0c")
    code += bytes.fromhex(
        "83 66 30 00 "     # and dword ptr [esi+30], 0
        "8b 46 4c "        # mov eax, [esi+4c]
        "8b 40 0c "        # mov eax, [eax+0c]
        "c3"               # ret
    )

    # Before overwriting the tempo, charge just the completed segment.
    # Split the signed balance into whole ms and a fractional carry. A
    # rounded tick can fall just ahead of the clock, so keep negative debt.
    install_call(0x2D7B, "89 4e 40 8b 47 10")
    charge = bytes.fromhex(
        "8b 47 10 "        # mov eax, [edi+10]    tempo event tick
        "2b 46 1c "        # sub eax, [esi+1c]    previous tempo tick
        "50 "              # push eax
        "db 04 24 "        # fild [esp]
        "58 "              # pop eax
        "da 4e 40 "        # fimul [esi+40]       old us per quarter
        "da 76 14 "        # fidiv [esi+14]       ticks per quarter
        "d8 76 48 "        # fdiv [esi+48]        speed
        "68 e8 03 00 00 "  # push 1000
        "da 34 24 "        # fidiv [esp]          us -> ms
        "58 "              # pop eax
        "d8 6e 30 "        # fsubr [esi+30]       carry - consumed ms
        "da 46 24 "        # fiadd [esi+24]
        "db 56 24 "        # fist [esi+24]
        "da 66 24 "        # fisub [esi+24]
        "d9 5e 30"         # fstp [esi+30]
    )
    code += bytes.fromhex("83 7e 50 00 74") + bytes([len(charge)])  # skip when stopped
    code += charge
    code += bytes.fromhex("89 4e 40 8b 47 10 c3")  # displaced instructions, ret

    # After the original rate/position updates, keep scan and seek unchanged.
    # During playback immediately retarget the loop at the new tempo.
    install_call(0x2DA2, "83 66 24 00 89 46 20")
    code += bytes.fromhex(
        "89 46 20 "        # mov [esi+20], eax    original integer ticks/s
        "83 7e 50 00 "     # cmp [esi+50], 0      timer running?
        "75 05 "           # jne target
        "83 66 24 00 "     # and [esi+24], 0
        "c3"               # ret
    )

    # Share the same conversion with the start of each timer callback.
    # Skip its old MulDiv call but leave the IAT relocation at 0x3014 intact.
    install_call(0x3009, "ff 76 2c ff 76 20 ff 76 24", b"\xeb\x10")  # jmp 0x3020
    code += bytes.fromhex(
        "db 46 24 "        # fild [esi+24]        elapsed ms
        "d8 46 30 "        # fadd [esi+30]        fractional ms
        "da 4e 14 "        # fimul [esi+14]       ticks per quarter
        "d8 4e 48 "        # fmul [esi+48]        speed
        "68 e8 03 00 00 "  # push 1000
        "da 0c 24 "        # fimul [esp]
        "da 76 40 "        # fidiv [esi+40]       us per quarter
        "db 1c 24 "        # fistp [esp]
        "58 "              # pop eax
        "85 c0 "           # test eax, eax
        "79 02 "           # jns nonnegative
        "33 c0 "           # xor eax, eax         never go behind tempo tick
        "03 46 1c "        # add eax, [esi+1c]
        "89 46 18 "        # mov [esi+18], eax    new target tick
        "c3"               # ret
    )
    end = entry + len(code)
    if image[0x1D8:0x1E4] != b".text\0\0\0\x7c\xa6\0\0" or end > 0xC000 or any(image[entry:end]):
        raise ValueError("Unexpected .text padding")
    image[entry:end] = code
    struct.pack_into("<I", image, 0x1E0, end - 0x1000)  # .text VirtualSize


def patch_dll(stock: bytes, *, clock_only: bool = False) -> bytes:
    digest = hashlib.sha256(stock).hexdigest()
    if digest != STOCK_SHA256:
        raise ValueError(f"Unsupported midi32.dll (SHA-256 {digest}). No files changed.")

    image = bytearray(stock)
    # Timer callback, RVA == file offset in this DLL's .text. Always take the
    # measured-delta path at 0x3082, including for samples longer than 125 ms.
    if image[0x306F:0x3079] != bytes.fromhex("83 f8 7d 76 0e 8b 4e 54 eb 0b"):
        raise ValueError("Unexpected timer instructions")
    image[0x3072] = 0xEB  # jbe short -> jmp short
    if not clock_only:
        preserve_tempo_remainder(image)
    return bytes(image)


def make_player(source: Path, output: Path, *, clock_only: bool = False) -> None:
    patched = patch_dll((source / "midi32.dll").read_bytes(), clock_only=clock_only)
    # Validate the inputs before creating the new folder. Put the executable
    # in place last so a failed copy cannot launch with missing libraries.
    files = ["jpeg.dll", "default.lyt", "karback.bmp"]
    for name in ("vmidi.hlp", "winmm.dll"):
        if (source / name).is_file():
            files.append(name)
    for name in [*files, "vmidi.exe"]:
        if not (source / name).is_file():
            raise FileNotFoundError(source / name)
    output.mkdir(parents=True, exist_ok=False)
    for name in files:
        shutil.copyfile(source / name, output / name)  # follow an existing OmniMIDI link
    (output / "midi32.dll").write_bytes(patched)
    shutil.copyfile(source / "vmidi.exe", output / "vmidi.exe")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path, default=INSTALL, help="installed player folder")
    parser.add_argument("--output", type=Path, default=OUTPUT, help="new folder, must not exist")
    parser.add_argument("--clock-only", action="store_true", help="only remove the 125 ms cutoff")
    args = parser.parse_args()
    try:
        make_player(args.source, args.output, clock_only=args.clock_only)
    except (OSError, ValueError) as error:
        parser.error(str(error))
    print(f"Ready: {args.output / 'vmidi.exe'}")
