#ifndef RVL_SDK_OS_TIME_H
#define RVL_SDK_OS_TIME_H
#include <types.h>

#include <revolution/OS/OSHardware.h>
#ifdef __cplusplus
extern "C" {
#endif

/* The SDK's names for the time types. */
typedef s64 OSTime;
typedef u32 OSTick;

// Time base frequency = 1/4 bus clock
#ifndef OS_TIME_SPEED
#define OS_TIME_SPEED (OS_BUS_CLOCK_SPEED / 4)
#endif

// OS time -> Real time
#ifndef OS_TICKS_TO_SEC
#define OS_TICKS_TO_SEC(x) ((x) / (OS_TIME_SPEED))
#endif
#ifndef OS_TICKS_TO_MSEC
#define OS_TICKS_TO_MSEC(x) ((x) / (OS_TIME_SPEED / 1000))
#endif
#ifndef OS_TICKS_TO_USEC
#define OS_TICKS_TO_USEC(x) (((x) * 8) / (OS_TIME_SPEED / 125000))
#endif
#ifndef OS_TICKS_TO_NSEC
#define OS_TICKS_TO_NSEC(x) (((x) * 8000) / (OS_TIME_SPEED / 125000))
#endif

// Real time -> OS time
#ifndef OS_SEC_TO_TICKS
#define OS_SEC_TO_TICKS(x) ((x) * (OS_TIME_SPEED))
#endif
#ifndef OS_MSEC_TO_TICKS
#define OS_MSEC_TO_TICKS(x) ((x) * (OS_TIME_SPEED / 1000))
#endif
#ifndef OS_USEC_TO_TICKS
#define OS_USEC_TO_TICKS(x) ((x) * (OS_TIME_SPEED / 125000) / 8)
#endif
#ifndef OS_NSEC_TO_TICKS
#define OS_NSEC_TO_TICKS(x) ((x) * (OS_TIME_SPEED / 125000) / 8000)
#endif

// Interpret as signed to find tick delta
#ifndef OS_TICKS_DELTA
#define OS_TICKS_DELTA(x, y) ((s32)x - (s32)y)
#endif

/* The SDK's names for the clock constants and tick conversions above (OS_BUS_CLOCK is OSHardware.h's
   OS_BUS_CLOCK_SPEED, so the #ifndef default is not used). */
#ifndef OS_CORE_CLOCK
#define OS_CORE_CLOCK 729000000u
#endif
#ifndef OS_BUS_CLOCK
u32 __OSBusClock DECL_ADDRESS(0x800000F8);
#define OS_BUS_CLOCK __OSBusClock
#endif
#ifndef OS_TIMER_CLOCK
#define OS_TIMER_CLOCK (OS_BUS_CLOCK / 4)
#endif

#ifndef OSNanosecondsToTicks
#define OSNanosecondsToTicks(nsec) (((nsec) * (OS_TIMER_CLOCK / 125000)) / 8000)
#endif

#ifndef OSTicksToSeconds
#define OSTicksToSeconds(ticks) ((ticks) / OS_TIMER_CLOCK)
#endif
#ifndef OSTicksToMilliseconds
#define OSTicksToMilliseconds(ticks) ((ticks) / (OS_TIMER_CLOCK / 1000))
#endif
#ifndef OSTicksToMicroseconds
#define OSTicksToMicroseconds(ticks) (((ticks)*8) / (OS_TIMER_CLOCK / 125000))
#endif
#ifndef OSSecondsToTicks
#define OSSecondsToTicks(sec) ((sec)*OS_TIMER_CLOCK)
#endif
#ifndef OSMillisecondsToTicks
#define OSMillisecondsToTicks(msec) ((msec) * (OS_TIMER_CLOCK / 1000))
#endif
#ifndef OSMicrosecondsToTicks
#define OSMicrosecondsToTicks(usec) (((usec) * (OS_TIMER_CLOCK / 125000)) / 8)
#endif
#ifndef OSDiffTick
#define OSDiffTick(tick1, tick0) ((s32)(tick1) - (s32)(tick0))
#endif

typedef struct OSCalendarTime {
    s32 sec;   // at 0x0
    s32 min;   // at 0x4
    s32 hour;  // at 0x8
    s32 mday;  // at 0xC
    s32 month; // at 0x10
    s32 year;  // at 0x14
    s32 wday;  // at 0x18
    s32 yday;  // at 0x1C
    s32 msec;  // at 0x20
    s32 usec;  // at 0x24
} OSCalendarTime;

s64 OSGetTime(void);
u32 OSGetTick(void);

s64 __OSGetSystemTime(void);
s64 __OSTimeToSystemTime(s64 time);

void OSTicksToCalendarTime(s64 time, OSCalendarTime* cal);
s64 OSCalendarTimeToTicks(const OSCalendarTime* cal);

#ifdef __cplusplus
}
#endif
#endif
