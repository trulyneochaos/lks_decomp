#ifndef PRIVATE_OS_ERROR_H
#define PRIVATE_OS_ERROR_H

#include <revolution/types.h>

#include <revolution/OS/OSException.h>
#include <revolution/OS/OSError.h>

#include <revolution/BASE/PPCArch.h>

#ifdef __cplusplus
extern "C" {
#endif

extern OSErrorHandler __OSErrorTable[OS_EXCEPTION_MAX];
extern u32 __OSFpscrEnableBits;

#ifndef FPSCR_ENABLE
#define FPSCR_ENABLE (FPSCR_VE | FPSCR_OE | FPSCR_UE | FPSCR_ZE | FPSCR_XE)
#endif

#ifndef OS_FPSCR_ENABLE
#define OS_FPSCR_ENABLE (__OSFpscrEnableBits & FPSCR_ENABLE)
#endif

void __OSUnhandledException(__OSException exception, OSContext* context, u32 dsisr, u32 dar);

#ifdef __cplusplus
}
#endif

#endif  // PRIVATE_OS_ERROR_H
