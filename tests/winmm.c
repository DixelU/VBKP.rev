#define _WINMM_
#include "clock.h"

static struct TestClock clock;
static LPMIDICALLBACK output_callback;
static DWORD_PTR output_user;

struct TestClock *get_test_clock(void) { return &clock; }

DWORD WINAPI timeGetTime(void) { return clock.now; }
MMRESULT WINAPI timeBeginPeriod(UINT period) { return 0; }
MMRESULT WINAPI timeEndPeriod(UINT period) { return 0; }
MMRESULT WINAPI timeGetDevCaps(LPTIMECAPS caps, UINT size)
{
    caps->wPeriodMin = 1;
    caps->wPeriodMax = 65535;
    return 0;
}

MMRESULT WINAPI timeSetEvent(UINT delay, UINT resolution, LPTIMECALLBACK callback,
                             DWORD_PTR user, UINT flags)
{
    if (flags != TIME_PERIODIC || clock.tick) return 0;
    clock.period = delay;
    clock.tick = callback;
    clock.user = user;
    return 1;
}

MMRESULT WINAPI timeKillEvent(UINT id)
{
    clock.tick = NULL;
    return 0;
}

MMRESULT WINAPI midiOutGetDevCapsA(UINT_PTR id, LPMIDIOUTCAPSA caps, UINT size)
{
    ZeroMemory(caps, size);
    return 0;
}

MMRESULT WINAPI midiOutOpen(LPHMIDIOUT device, UINT id, DWORD_PTR callback,
                            DWORD_PTR user, DWORD flags)
{
    *device = (HMIDIOUT)&clock;
    output_callback = (LPMIDICALLBACK)callback;
    output_user = user;
    return 0;
}

MMRESULT WINAPI midiOutShortMsg(HMIDIOUT device, DWORD message)
{
    clock.last_message = message & 0xffffff;
    clock.last_time = clock.now;
    clock.checksum = 16777619u * (clock.checksum ^ clock.last_message);
    if (++clock.count == clock.stall_at) clock.now += clock.stall_ms;
    return 0;
}

MMRESULT WINAPI midiOutLongMsg(HMIDIOUT device, LPMIDIHDR header, UINT size)
{
    output_callback((HDRVR)device, MOM_DONE, output_user, (DWORD_PTR)header, 0);
    return 0;
}

MMRESULT WINAPI midiOutPrepareHeader(HMIDIOUT device, LPMIDIHDR header, UINT size) { return 0; }
MMRESULT WINAPI midiOutUnprepareHeader(HMIDIOUT device, LPMIDIHDR header, UINT size) { return 0; }
MMRESULT WINAPI midiOutCachePatches(HMIDIOUT device, UINT bank, LPWORD data, UINT flags) { return 0; }
MMRESULT WINAPI midiOutCacheDrumPatches(HMIDIOUT device, UINT patch, LPWORD data, UINT flags) { return 0; }
MMRESULT WINAPI midiOutClose(HMIDIOUT device) { return 0; }
