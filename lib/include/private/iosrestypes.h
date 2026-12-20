#pragma once

#include "revolution/types.h"

typedef u32 IOSUid;
typedef u16 IOSGid;
typedef u32 IOSResourceHandle;

#ifndef IOS_ERROR_OK
#define IOS_ERROR_OK                     0
#endif
#ifndef IOS_ERROR_ACCESS
#define IOS_ERROR_ACCESS                -1
#endif
#ifndef IOS_ERROR_EXISTS
#define IOS_ERROR_EXISTS                -2
#endif
#ifndef IOS_ERROR_INTR
#define IOS_ERROR_INTR                  -3
#endif
#ifndef IOS_ERROR_INVALID
#define IOS_ERROR_INVALID               -4
#endif
#ifndef IOS_ERROR_MAX
#define IOS_ERROR_MAX                   -5
#endif
#ifndef IOS_ERROR_NOEXISTS
#define IOS_ERROR_NOEXISTS              -6
#endif
#ifndef IOS_ERROR_QEMPTY
#define IOS_ERROR_QEMPTY                -7
#endif
#ifndef IOS_ERROR_QFULL
#define IOS_ERROR_QFULL                 -8
#endif
#ifndef IOS_ERROR_UNKNOWN
#define IOS_ERROR_UNKNOWN               -9
#endif
#ifndef IOS_ERROR_NOTREADY
#define IOS_ERROR_NOTREADY             -10
#endif
#ifndef IOS_ERROR_ECC
#define IOS_ERROR_ECC                  -11
#endif
#ifndef IOS_ERROR_ECC_CRIT
#define IOS_ERROR_ECC_CRIT             -12
#endif
#ifndef IOS_ERROR_BADBLOCK
#define IOS_ERROR_BADBLOCK             -13
#endif

#ifndef IOS_ERROR_INVALID_OBJTYPE
#define IOS_ERROR_INVALID_OBJTYPE      -14
#endif
#ifndef IOS_ERROR_INVALID_RNG
#define IOS_ERROR_INVALID_RNG          -15
#endif
#ifndef IOS_ERROR_INVALID_FLAG
#define IOS_ERROR_INVALID_FLAG         -16
#endif
#ifndef IOS_ERROR_INVALID_FORMAT
#define IOS_ERROR_INVALID_FORMAT       -17
#endif
#ifndef IOS_ERROR_INVALID_VERSION
#define IOS_ERROR_INVALID_VERSION      -18
#endif
#ifndef IOS_ERROR_INVALID_SIGNER
#define IOS_ERROR_INVALID_SIGNER       -19
#endif
#ifndef IOS_ERROR_FAIL_CHECKVALUE
#define IOS_ERROR_FAIL_CHECKVALUE      -20
#endif
#ifndef IOS_ERROR_FAIL_INTERNAL
#define IOS_ERROR_FAIL_INTERNAL        -21
#endif
#ifndef IOS_ERROR_FAIL_ALLOC
#define IOS_ERROR_FAIL_ALLOC           -22
#endif
#ifndef IOS_ERROR_INVALID_SIZE
#define IOS_ERROR_INVALID_SIZE         -23
#endif

typedef struct {
    u8 *path;
    u32 flags;
    IOSUid uid; 
    IOSGid gid;
} IOSResourceOpen;

typedef struct {
    u8 *outPtr;
    u32 outLen;
} IOSResourceRead;

typedef struct {
    u8 *inPtr;
    u32 inLen;
} IOSResourceWrite;

typedef struct {
    s32 offset;
    u32 whence;
} IOSResourceSeek;

typedef struct {
    u32 cmd;
    u8 *inPtr;
    u32 inLen;
    u8 *outPtr;
    u32 outLen;
} IOSResourceIoctl;

typedef struct {
    u8 *base;
    u32 length;
} IOSIoVector;

typedef struct {
    u32 cmd;
    u32 readCount;
    u32 writeCount;
    IOSIoVector *vector;
} IOSResourceIoctlv;

typedef struct {
    u32 cmd;
    s32 status;
    IOSResourceHandle handle;
    union {
        IOSResourceOpen open;
        IOSResourceRead read;
        IOSResourceWrite write;
        IOSResourceSeek seek;
        IOSResourceIoctl ioctl;
        IOSResourceIoctlv ioctlv;
    } args;
} IOSResourceRequest;
