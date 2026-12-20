#ifndef REVOLUTION_OS_EXCEPTION_H
#define REVOLUTION_OS_EXCEPTION_H

#include <revolution/OS/OSContext.h>
#include <revolution/types.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef OS_EXCEPTION_SYSTEM_RESET
#define OS_EXCEPTION_SYSTEM_RESET 0
#endif
#ifndef OS_EXCEPTION_MACHINE_CHECK
#define OS_EXCEPTION_MACHINE_CHECK 1
#endif
#ifndef OS_EXCEPTION_DSI
#define OS_EXCEPTION_DSI 2
#endif
#ifndef OS_EXCEPTION_ISI
#define OS_EXCEPTION_ISI 3
#endif
#ifndef OS_EXCEPTION_EXTERNAL_INTERRUPT
#define OS_EXCEPTION_EXTERNAL_INTERRUPT 4
#endif
#ifndef OS_EXCEPTION_ALIGNMENT
#define OS_EXCEPTION_ALIGNMENT 5
#endif
#ifndef OS_EXCEPTION_PROGRAM
#define OS_EXCEPTION_PROGRAM 6
#endif
#ifndef OS_EXCEPTION_FLOATING_POINT
#define OS_EXCEPTION_FLOATING_POINT 7
#endif
#ifndef OS_EXCEPTION_DECREMENTER
#define OS_EXCEPTION_DECREMENTER 8
#endif
#ifndef OS_EXCEPTION_SYSTEM_CALL
#define OS_EXCEPTION_SYSTEM_CALL 9
#endif
#ifndef OS_EXCEPTION_TRACE
#define OS_EXCEPTION_TRACE 10
#endif
#ifndef OS_EXCEPTION_PERFORMACE_MONITOR
#define OS_EXCEPTION_PERFORMACE_MONITOR 11
#endif
#ifndef OS_EXCEPTION_BREAKPOINT
#define OS_EXCEPTION_BREAKPOINT 12
#endif
#ifndef OS_EXCEPTION_SYSTEM_INTERRUPT
#define OS_EXCEPTION_SYSTEM_INTERRUPT 13
#endif
#ifndef OS_EXCEPTION_THERMAL_INTERRUPT
#define OS_EXCEPTION_THERMAL_INTERRUPT 14
#endif
#ifndef OS_EXCEPTION_MEMORY_PROTECTION
#define OS_EXCEPTION_MEMORY_PROTECTION 15
#endif
#ifndef OS_EXCEPTION_FLOATING_POINT_EXCEPTION
#define OS_EXCEPTION_FLOATING_POINT_EXCEPTION 16
#endif
#ifndef OS_EXCEPTION_MAX
#define OS_EXCEPTION_MAX 17
#endif

typedef u8 __OSException;
typedef void (*__OSExceptionHandler)(__OSException exception, OSContext* context);

__OSExceptionHandler __OSGetExceptionHandler(__OSException type);
__OSExceptionHandler __OSSetExceptionHandler(__OSException type, __OSExceptionHandler handler);

#ifdef __cplusplus
}
#endif

#endif  // REVOLUTION_OS_EXCEPTION_H
