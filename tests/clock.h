#pragma once
#include <windows.h>
#include <mmsystem.h>

/* The test DLL supplies the device and the periodic timer. Nothing reaches
   the system MIDI mapper. One chosen short message consumes stall_ms. */
struct TestClock {
    LPTIMECALLBACK tick;
    DWORD_PTR user;
    DWORD period, now;
    DWORD stall_at, stall_ms;
    DWORD count, last_message, last_time, checksum;
};

struct TestClock *get_test_clock(void);
