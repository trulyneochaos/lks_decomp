#ifndef RVL_SDK_DVD_ERROR_H
#define RVL_SDK_DVD_ERROR_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef void (*DVDErrorCallback)(s32 result, s32 arg1);

#ifndef DVD_ERROR_CMD_MAX
#define DVD_ERROR_CMD_MAX 5
#endif

typedef struct DVDCommandInfo {
    u32 command; // at 0x0
    u32 offset;  // at 0x4
    u32 length;  // at 0x8
    u32 intType; // at 0xC
    u32 tick;    // at 0x10
} DVDCommandInfo;

typedef struct DVDErrorInfo {
    char gameName[4];                           // at 0x0
    u8 diskNumber;                              // at 0x4
    u8 gameVersion;                             // at 0x5
    u8 reserved0[2];                            // at 0x6
    u32 error;                                  // at 0x8
    u32 dateTime;                               // at 0xC
    u32 status;                                 // at 0x10
    u8 reserved1[4];                            // at 0x14
    u32 nextOffset;                             // at 0x18
    DVDCommandInfo lastCommand[DVD_ERROR_CMD_MAX]; // at 0x1C
} DVDErrorInfo;

extern DVDErrorInfo __ErrorInfo;

void __DVDStoreErrorCode(u32 error, DVDErrorCallback callback);

#ifdef __cplusplus
}
#endif
#endif
