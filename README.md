# vanBasco playback timing fix

Close any running instance of vanBasco and launch `out\vanBasco\vmidi.exe`.
Open a MIDI file from that copy. Windows file associations still point to
whichever application was previously registered. To go back, close the copy
and run the original player.

## Making a copy

`patch_player.py` uses Python 3 and the files from your own installation.
Run it from this directory with a fresh destination for each build.

```powershell
python patch_player.py
python patch_player.py --clock-only --output out\clock-only
```

The default source is `C:\Program Files (x86)\vanBasco's Karaoke Player`.
Use `--source` to select another installation. The script checks the input
DLL's SHA-256 and refuses to overwrite an existing destination. It copies
the original executable, skin and runtime files. If the installation has a
local `winmm.dll` link to OmniMIDI, the copy contains a snapshot of that DLL.
Playlists stay in the original folder. The two executables can still share
per-user settings. Generated files under `out` are ignored by Git.

## Why it slowed down

The supported `midi32.dll` is a 106,496-byte x86 PE with SHA-256
`0407551698366ddd714734239c094ee3fb5a4583fa03db4d891b49401b503ffb`.
The function addresses in the decompiler exports differ from this build.
The table uses relative virtual addresses in the installed DLL. In its
`.text` section they also equal the file offsets.

| Purpose | Installed RVA | Approximate match in `midi32.hexrays.c` |
| --- | --- | --- |
| Register periodic timer | `0x32BC` | `sub_10003280` |
| Timer callback | `0x2442` | `sub_10002450` |
| Dispatch due events and advance the clock | `0x2FFC` | `sub_10002FEC` |
| Handle a tempo change | `0x2D34` | `sub_10002D24` |
| Send a short MIDI message | `0x2243` | `sub_10002251` |

The original callback samples the clock **after** dispatching events.
Its last few instructions are equivalent to this pseudocode.

```c
uint32_t now = timeGetTime();
uint32_t delta = now - previous;
elapsed_ms += delta <= 125 ? delta : timer_period_ms;
previous = now;
```

With a 2 ms timer, a 502 ms interval permanently loses 500 ms. The
**clock-only** patch changes one byte at `0x3072` from `76` to `EB` so every
interval uses the measured delta. Unsigned subtraction still handles a clock
wrap. Starting or resuming playback still takes a fresh sample.

The **default** patch also handles tempo changes during catch-up. The old
handler cleared all elapsed time and continued dispatching to a tick computed
at the old tempo. The patch subtracts just the time up to each tempo event,
carries fractional milliseconds into the next segment, and recalculates the
target tick immediately. It uses the MIDI tempo in microseconds per quarter
note, the file's ticks per quarter note and the speed factor. The x86 helpers
are annotated in `patch_player.py`. They fit inside existing section padding.

The player sends overdue messages in order, including note-offs and controller
changes. A synthesizer that stays overloaded or has already buffered a backlog
can still sound late. A long system suspension during playback also advances
the clock. The original file scan, length display and seek calculations retain
their rounding, so a track with thousands of tempo changes can show a slightly
different duration from its actual playback time.

## Reproducing the tests

Build the standalone 32-bit test project with CMake and MSVC. The root
`CMakeLists.txt` and the decompiler snapshots are left as they were.

```powershell
cmake -S tests -B out/tests -A Win32
cmake --build out/tests --config Release
python tests/test_timing.py -v
python tests/test_timing.py --realtime
```

The automated checks run the actual DLL against a silent test implementation
of WinMM. They exercise the 125/126 ms boundary, timer wrap, delayed output,
dense notes, tempo changes, speed, pause and seek. Keep the test `winmm.dll`
in the probe's directory. It provides no audio.

The optional real-time comparison runs a two-second, 128-track MIDI with
two million messages at tick zero. It uses the player's real timer with a
closed output device and measures elapsed time with QueryPerformanceCounter.
Results depend on CPU speed. On the development machine the opening tick took
about 250 ms, and the stock and patched runs took about 2.25 s and 2.00 s.

## Architecture

Both `vmidi.exe` and `midi32.dll` are x86. The executable loads the library
in-process and resolves 45 exports. A native x64 rebuild needs a port of
both components and compatible dependencies. The decompiler listings omit
source-level types and contain 32-bit pointer assumptions. This patch keeps
the original x86 interface.
