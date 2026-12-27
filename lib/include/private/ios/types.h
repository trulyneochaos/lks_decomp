#ifndef PRIVATE_IOS_TYPES_H
#define PRIVATE_IOS_TYPES_H

#include <revolution/OS/OSThread.h>
#include <revolution/types.h>

/**
 * References:
 * https://github.com/iversonjimmy/acer_cloud_wifi_copy/blob/master/sw_x/es_core/esc/core/ioscrypto/iostypes.h
 */

#include <private/iostypes.h>
#include <private/iosrestypes.h>

#ifndef IOS_REQUEST_MAX
#define IOS_REQUEST_MAX 16
#endif


typedef struct IOSRpcRequest {
    IOSResourceRequest request;  // 0x00

    IOSIpcCb callback ALIGN32;  // 0x20
    void* callback_arg;         // 0x24

    u32 relaunch_flag;           // 0x28
    OSThreadQueue thread_queue;  // 0x2C
} IOSRpcRequest;

typedef struct IOSResponseRequest {
    u32 rcount;  // 0x00
    u32 wcount;  // 0x04

    u32 rptr;  // 0x08
    u32 wptr;  // 0x0C

    IOSResourceRequest* buf[IOS_REQUEST_MAX];  // 0x10
} IOSResponseRequest;

#endif  // PRIVATE_IOS_TYPES_H
