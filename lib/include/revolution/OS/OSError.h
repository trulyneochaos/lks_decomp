#ifndef RVL_SDK_OS_ERROR_H
#define RVL_SDK_OS_ERROR_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

// Forward declarations
typedef struct OSContext OSContext;

/* The SDK's name for an error number */
typedef u16 OSError;

#ifndef OS_ERROR
#define OS_ERROR(...) OSPanic(__FILE__, __LINE__, __VA_ARGS__)
#endif

#ifndef OS_ASSERT
#define OS_ASSERT(exp, ...)                                                    \
    if (!(exp))                                                                \
    OSPanic(__FILE__, __LINE__, __VA_ARGS__)
#endif

typedef enum  {
    OS_ERR_SYSTEM_RESET ,
    OS_ERR_MACHINE_CHECK ,
    OS_ERR_DSI ,
    OS_ERR_ISI ,
    OS_ERR_EXT_INTERRUPT ,
    OS_ERR_ALIGNMENT ,
    OS_ERR_PROGRAM ,
    OS_ERR_FP_UNAVAIL ,
    OS_ERR_DECREMENTER ,
    OS_ERR_SYSTEM_CALL ,
    OS_ERR_TRACE ,
    OS_ERR_PERF_MONITOR ,
    OS_ERR_IABR ,
    OS_ERR_SMI ,
    OS_ERR_THERMAL_INT ,
    OS_ERR_PROTECTION ,
    OS_ERR_FP_EXCEPTION ,
    OS_ERR_MAX ,
} OSErrorType;

/* Error handler type. */
typedef void (*OSErrorHandler)(OSError error, OSContext* context, u32 dsisr, u32 dar, ...);

extern OSErrorHandler __OSErrorTable[OS_ERR_MAX];
extern u32 __OSFpscrEnableBits;

/* DECL_WEAK */ #include <cstdarg>
void OSVReport(const char* msg, va_list list);
void OSReport(const char* msg, ...);
/* DECL_WEAK */ void OSPanic(const char* file, int line, const char* msg, ...);

OSErrorHandler OSSetErrorHandler(u16 error, OSErrorHandler handler);
/* The SDK's exception-number type, the type of the first parameter below. */
typedef u8 __OSException;
/* Exception numbers and the OSSetErrorHandler error numbers. */
#ifndef __OS_EXCEPTION_SYSTEM_RESET
#define __OS_EXCEPTION_SYSTEM_RESET 0
#endif
#ifndef __OS_EXCEPTION_MACHINE_CHECK
#define __OS_EXCEPTION_MACHINE_CHECK 1
#endif
#ifndef __OS_EXCEPTION_DSI
#define __OS_EXCEPTION_DSI 2
#endif
#ifndef __OS_EXCEPTION_ISI
#define __OS_EXCEPTION_ISI 3
#endif
#ifndef __OS_EXCEPTION_EXTERNAL_INTERRUPT
#define __OS_EXCEPTION_EXTERNAL_INTERRUPT 4
#endif
#ifndef __OS_EXCEPTION_ALIGNMENT
#define __OS_EXCEPTION_ALIGNMENT 5
#endif
#ifndef __OS_EXCEPTION_PROGRAM
#define __OS_EXCEPTION_PROGRAM 6
#endif
#ifndef __OS_EXCEPTION_FLOATING_POINT
#define __OS_EXCEPTION_FLOATING_POINT 7
#endif
#ifndef __OS_EXCEPTION_DECREMENTER
#define __OS_EXCEPTION_DECREMENTER 8
#endif
#ifndef __OS_EXCEPTION_SYSTEM_CALL
#define __OS_EXCEPTION_SYSTEM_CALL 9
#endif
#ifndef __OS_EXCEPTION_TRACE
#define __OS_EXCEPTION_TRACE 10
#endif
#ifndef __OS_EXCEPTION_PERFORMACE_MONITOR
#define __OS_EXCEPTION_PERFORMACE_MONITOR 11
#endif
#ifndef __OS_EXCEPTION_BREAKPOINT
#define __OS_EXCEPTION_BREAKPOINT 12
#endif
#ifndef __OS_EXCEPTION_SYSTEM_INTERRUPT
#define __OS_EXCEPTION_SYSTEM_INTERRUPT 13
#endif
#ifndef __OS_EXCEPTION_THERMAL_INTERRUPT
#define __OS_EXCEPTION_THERMAL_INTERRUPT 14
#endif
#ifndef __OS_EXCEPTION_MAX
#define __OS_EXCEPTION_MAX (__OS_EXCEPTION_THERMAL_INTERRUPT + 1)
#endif
#ifndef OS_ERROR_SYSTEM_RESET
#define OS_ERROR_SYSTEM_RESET 0
#endif
#ifndef OS_ERROR_MACHINE_CHECK
#define OS_ERROR_MACHINE_CHECK 1
#endif
#ifndef OS_ERROR_DSI
#define OS_ERROR_DSI 2
#endif
#ifndef OS_ERROR_ISI
#define OS_ERROR_ISI 3
#endif
#ifndef OS_ERROR_EXTERNAL_INTERRUPT
#define OS_ERROR_EXTERNAL_INTERRUPT 4
#endif
#ifndef OS_ERROR_ALIGNMENT
#define OS_ERROR_ALIGNMENT 5
#endif
#ifndef OS_ERROR_PROGRAM
#define OS_ERROR_PROGRAM 6
#endif
#ifndef OS_ERROR_FLOATING_POINT
#define OS_ERROR_FLOATING_POINT 7
#endif
#ifndef OS_ERROR_DECREMENTER
#define OS_ERROR_DECREMENTER 8
#endif
#ifndef OS_ERROR_SYSTEM_CALL
#define OS_ERROR_SYSTEM_CALL 9
#endif
#ifndef OS_ERROR_TRACE
#define OS_ERROR_TRACE 10
#endif
#ifndef OS_ERROR_PERFORMACE_MONITOR
#define OS_ERROR_PERFORMACE_MONITOR 11
#endif
#ifndef OS_ERROR_BREAKPOINT
#define OS_ERROR_BREAKPOINT 12
#endif
#ifndef OS_ERROR_SYSTEM_INTERRUPT
#define OS_ERROR_SYSTEM_INTERRUPT 13
#endif
#ifndef OS_ERROR_THERMAL_INTERRUPT
#define OS_ERROR_THERMAL_INTERRUPT 14
#endif
#ifndef OS_ERROR_PROTECTION
#define OS_ERROR_PROTECTION 15
#endif
#ifndef OS_ERROR_FPE
#define OS_ERROR_FPE 16
#endif

#ifndef OS_ERROR_MAX
#define OS_ERROR_MAX (OS_ERROR_FPE + 1)
#endif
void __OSUnhandledException(u8 error, OSContext* ctx, u32 dsisr, u32 dar);

/* The release build's empty assertion macros. */
#ifndef OSAssert_Line
#define OSAssert_Line(line_, exp_)
#endif

#ifndef ASSERT
#define ASSERT(exp) ((void)0)
#endif

#ifndef ASSERTMSG
#define ASSERTMSG(exp, msg) ((void)0)
#endif

/* The release build's line-assert macros. */
#ifndef ASSERTLINE
#define ASSERTLINE(line, cond) (void)0
#endif
#ifndef ASSERTMSGLINE
#define ASSERTMSGLINE(line, cond, msg) (void)0
#endif
#ifndef ASSERTMSG1LINE
#define ASSERTMSG1LINE(line, cond, msg, arg1) (void)0
#endif
#ifndef ASSERTMSG2LINE
#define ASSERTMSG2LINE(line, cond, msg, arg1, arg2) (void)0
#endif
#ifndef ASSERTMSGLINEV
#define ASSERTMSGLINEV(line, cond, ...) (void)0
#endif

#ifdef __cplusplus
}
#endif
#endif
