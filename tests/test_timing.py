"""Run synthetic MIDI files through the real player DLL and a silent WinMM clock."""

from pathlib import Path
import struct
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from patch_player import INSTALL, make_player, patch_dll

PROBE = ROOT / "out/tests/Release/probe.exe"
NOTE = b"\x90\x3c\x40"
OFF = b"\x80\x3c\x00"


def event(delta, data):
    encoded = bytes([delta & 127])
    while delta >= 128:
        delta >>= 7
        encoded = bytes([128 | (delta & 127)]) + encoded
    return encoded + data


def tempo(delta, microseconds):
    return event(delta, b"\xff\x51\x03" + microseconds.to_bytes(3, "big"))


def chunk(track):
    track += b"\x00\xff\x2f\x00"
    return b"MTrk" + struct.pack(">I", len(track)) + track


def midi(track, ppqn=500):
    return struct.pack(">4sIHHH", b"MThd", 6, 0, 1, ppqn) + chunk(track)


def realtime():
    # The original merge scans every track after each event. Keep 128 tracks
    # active so that processing the first tick takes appreciable CPU time.
    burst = (event(0, NOTE) + event(0, OFF)) * 1000000
    last = event(2000, NOTE) + event(0, OFF)
    header = struct.pack(">4sIHHH", b"MThd", 6, 1, 128, 500)
    with tempfile.TemporaryDirectory() as folder:
        song = Path(folder) / "burst.mid"
        song.write_bytes(header + chunk(burst + last) + chunk(last) * 127)
        output = Path(folder) / "fixed"
        make_player(INSTALL, output)
        for label, path in (("Stock", INSTALL), ("Patched", output)):
            print(label, flush=True)
            subprocess.run([PROBE, path / "midi32.dll", song, "--realtime"], check=True, timeout=45)


class Timing(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tmp = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tmp.cleanup)
        folder = Path(cls.tmp.name)
        cls.song = folder / "test.mid"
        cls.stock = INSTALL / "midi32.dll"
        cls.fixed = folder / "fixed.dll"
        cls.minimal = folder / "clock-only.dll"
        stock = cls.stock.read_bytes()
        cls.fixed.write_bytes(patch_dll(stock))
        cls.minimal.write_bytes(patch_dll(stock, clock_only=True))

    def play(self, song, stall=0, *, dll=None, speed=1, at=1, action=None):
        self.song.write_bytes(song)
        cmd = [PROBE, dll or self.fixed, self.song, str(at), str(stall), str(int(speed * 65536))]
        if action:
            cmd.append(action)
        result = subprocess.check_output(cmd, timeout=15, text=True)
        return {k: int(v) for k, v in (field.split("=") for field in result.split())}

    def test_patch_guards(self):
        self.assertEqual(sum(a != b for a, b in zip(self.stock.read_bytes(), self.minimal.read_bytes())), 1)
        with self.assertRaises(ValueError):
            patch_dll(self.fixed.read_bytes())
        with self.assertRaises(FileExistsError):
            make_player(INSTALL, self.song.parent)

    def test_cutoff_and_timer_wrap(self):
        flat = midi(event(0, NOTE) + event(1000, OFF))
        # A 2 ms timer period plus a stall of 123 / 124 ms gives 125 / 126 ms.
        self.assertEqual(self.play(flat, 123, dll=self.stock)["time"], 1003)
        self.assertEqual(self.play(flat, 124, dll=self.stock)["time"], 1126)
        self.assertEqual(self.play(flat, 500, dll=self.stock)["time"], 1502)
        for dll in (self.minimal, self.fixed):
            for stall in (0, 123, 124, 500):
                self.assertIn(self.play(flat, stall, dll=dll)["time"], (1002, 1003))

    def test_tempo_boundary(self):
        slow = midi(event(0, NOTE) + tempo(100, 1000000) + event(1000, OFF))
        self.assertEqual(self.play(slow, 500, dll=self.minimal)["time"], 2504)
        self.assertEqual(self.play(slow, 500)["time"], 2102)
        # The old tick target would release this note too early.
        slow = midi(event(0, NOTE) + tempo(100, 1000000) + event(300, OFF))
        self.assertEqual(self.play(slow, 500)["time"], 702)
        fast = midi(event(0, NOTE) + tempo(100, 250000) + event(1000, OFF))
        self.assertEqual(self.play(fast, 500)["time"], 602)
        self.assertEqual(self.play(fast, 800)["time"], 804)  # overdue, next callback

    def test_dense_tempo_map(self):
        # One tempo event per tick. The exact duration is 3125 ms at 1x.
        track = event(0, NOTE) + tempo(0, 400000)
        track += (tempo(1, 600000) + tempo(1, 400000)) * 1200 + event(0, OFF)
        for speed in (0.5, 1, 1.5, 2):
            normal = self.play(midi(track, 384), speed=speed)
            stalled = self.play(midi(track, 384), 1200, speed=speed)
            self.assertEqual(normal, stalled)
            self.assertAlmostEqual(normal["time"], 3125 / speed, delta=4)

    def test_burst_and_note_offs(self):
        burst = (event(0, NOTE) + event(0, OFF)) * 250000
        song = midi(burst + event(100, NOTE) + event(900, OFF))
        normal = self.play(song, dll=self.stock)
        stalled = self.play(song, 500, at=250000)
        self.assertEqual(stalled, normal)
        self.assertEqual(stalled["messages"], 500002)
        self.assertEqual(stalled["last"], int.from_bytes(OFF, "little"))
        self.assertEqual(stalled["time"], 1002)

    def test_transport(self):
        song = midi(event(0, NOTE) + tempo(100, 1000000) + event(1000, OFF))
        for action, expected in (("pause", 3602), ("seek", 1602)):
            actual = self.play(song, action=action)
            self.assertEqual(actual, self.play(song, dll=self.stock, action=action))
            self.assertEqual(actual["time"], expected)


if __name__ == "__main__":
    if sys.argv[1:] == ["--realtime"]:
        realtime()
    else:
        unittest.main()
