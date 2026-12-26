#ifndef NANDLOGGING_H
#define NANDLOGGING_H

#include "revolution/OS.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*NANDLoggingCallback)(BOOL);

BOOL NANDLoggingPrepareFile(u8* workBuf);
BOOL NANDLoggingAddMessageAsync(NANDLoggingCallback callback, const char* format, ...);

#ifdef __cplusplus
}
#endif

#endif // NANDLOGGING_H