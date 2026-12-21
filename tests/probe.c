/* Run the actual 32-bit DLL through its exported player API. */
#include "clock.h"
#include <stdio.h>
#include <stdlib.h>

#define CHECK(expr) do { if (!(expr)) { fwprintf(stderr, L"Failed at line %d\n", __LINE__); return 1; } } while (0)
#define API(result, name, args) \
    result (__cdecl *name) args = (result (__cdecl *) args)GetProcAddress(dll, #name); \
    CHECK(name)

int wmain(int argc, wchar_t **argv)
{
    BOOL realtime = argc == 4 && !wcscmp(argv[3], L"--realtime");
    if (!realtime && argc != 6 && argc != 7) {
        fwprintf(stderr, L"Usage: probe midi32.dll song.mid {--realtime | stall_at_message stall_ms speed_16_16 [pause|seek]}\n");
        return 2;
    }
    /* Deterministic mode preloads the test double beside probe.exe. For a
       wall-clock run use the player's own WinMM and never open a device. */
    if (!realtime) CHECK(LoadLibraryW(L"winmm.dll"));
    wchar_t path[MAX_PATH];
    DWORD n = GetFullPathNameW(argv[1], MAX_PATH, path, NULL);
    CHECK(n && n < MAX_PATH);
    HMODULE dll = LoadLibraryExW(path, NULL, LOAD_WITH_ALTERED_SEARCH_PATH);
    CHECK(dll);
    HMODULE audio = GetModuleHandleW(L"winmm.dll");
    CHECK(audio);
    struct TestClock *(*get_clock)(void) =
        (struct TestClock *(*)(void))GetProcAddress(audio, "get_test_clock");
    CHECK(realtime ? !get_clock : !!get_clock);
    API(void *, CreateMidiPlayer, (void *, int));
    API(void, DeleteMidiPlayer, (void *));
    API(void *, CreateMidiOutDev, (UINT));
    API(void, DeleteMidiOutDev, (void *));
    API(void, MidiOutDevSetup, (void *, int, char *, int, int));
    API(void, MidiPlayerSetDevice, (void *, void *));
    API(void, MidiPlayerSetSpeedFactor, (void *, DWORD));
    API(void, MidiPlayerSetPosition, (void *, int));
    API(WORD, MidiPlayerGetFileStatus, (void *));
    API(DWORD, MidiPlayerGetLength, (void *));
    API(BOOL, MidiPlayerIsPlaying, (void *));
    API(void, MidiPlayerStart, (void *));
    API(void, MidiPlayerStop, (void *));

    FILE *file;
    CHECK(!_wfopen_s(&file, argv[2], L"rb"));
    CHECK(!fseek(file, 0, SEEK_END));
    long size = ftell(file);
    CHECK(size > 0);
    rewind(file);
    void *data = malloc(size);
    CHECK(data && fread(data, 1, size, file) == (size_t)size);
    fclose(file);
    void *player = CreateMidiPlayer(data, size);
    CHECK(player && MidiPlayerGetFileStatus(player) >= 2);
    DWORD closed_device[24] = {0};
    void *device = NULL;
    if (realtime) {
        /* This exact build uses a 96-byte device. Nonzero error at +3C
           returns before WinMM output. Only used with the generated burst. */
        closed_device[0x3c / 4] = 1;
        MidiPlayerSetDevice(player, closed_device);
        LARGE_INTEGER hz, start, now;
        QueryPerformanceFrequency(&hz);
        QueryPerformanceCounter(&start);
        MidiPlayerStart(player);
        while (MidiPlayerIsPlaying(player)) {
            QueryPerformanceCounter(&now);
            CHECK(now.QuadPart - start.QuadPart < hz.QuadPart * 30);
            Sleep(1);
        }
        QueryPerformanceCounter(&now);
        printf("length=%lu elapsed=%.1f ms\n", MidiPlayerGetLength(player),
               1000.0 * (now.QuadPart - start.QuadPart) / hz.QuadPart);
    } else {
        struct TestClock *clock = get_clock();
        const DWORD start = 0xffffff00;  /* cross the 32-bit timeGetTime wrap */
        clock->now = start;
        clock->stall_at = wcstoul(argv[3], NULL, 10);
        clock->stall_ms = wcstoul(argv[4], NULL, 10);
        device = CreateMidiOutDev(0);
        CHECK(device);
        MidiOutDevSetup(device, 0, NULL, 0, 0);  /* disable output running status */
        MidiPlayerSetDevice(player, device);
        MidiPlayerSetSpeedFactor(player, wcstoul(argv[5], NULL, 10));
        DWORD length = MidiPlayerGetLength(player);
        MidiPlayerStart(player);
        CHECK(clock->tick && clock->period == 2);
        while (clock->tick) {
            CHECK(clock->now - start < 3600000);
            clock->now += clock->period;
            clock->tick(1, 0, clock->user, 0, 0);
            if (argc == 7 && clock->now - start == 100) {
                if (!wcscmp(argv[6], L"pause")) {
                    MidiPlayerStop(player);
                    CHECK(!clock->tick);
                    clock->now += 1500;
                    MidiPlayerStart(player);
                } else {
                    CHECK(!wcscmp(argv[6], L"seek"));
                    MidiPlayerSetPosition(player, 600);
                }
                CHECK(clock->tick);
            }
        }
        CHECK(!MidiPlayerIsPlaying(player));
        printf("length=%lu end=%lu messages=%lu last=%lu time=%lu checksum=%lu\n", length,
               clock->now - start, clock->count, clock->last_message, clock->last_time - start,
               clock->checksum);
    }
    MidiPlayerStop(player);
    DeleteMidiPlayer(player);
    if (device) DeleteMidiOutDev(device);
    free(data);
    FreeLibrary(dll);
    return 0;
}
