#ifndef RVL_SDK_OS_STOPWATCH_H
#define RVL_SDK_OS_STOPWATCH_H
#include <types.h>

#include <revolution/OS/OSTime.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct OSStopwatch {
    char* name;     // at 0x0
    u32 hits;       // at 0x4
    s64 total;   // at 0x8
    s64 min;     // at 0x10
    s64 max;     // at 0x18
    s64 last;    // at 0x20
    BOOL running;   // at 0x28
} OSStopwatch;

void OSInitStopwatch(OSStopwatch* sw, char* name);
void OSStartStopwatch(OSStopwatch* sw);
void OSStopStopwatch(OSStopwatch* sw);
s64 OSCheckStopwatch(OSStopwatch* sw);
void OSResetStopwatch(OSStopwatch* sw);
void OSDumpStopwatch(OSStopwatch* sw);

#ifdef __cplusplus
}
#endif
#endif
