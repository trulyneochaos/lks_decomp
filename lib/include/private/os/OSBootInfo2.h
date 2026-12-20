#ifndef PRIVATE_OS_BOOT_INFO_2_H
#define PRIVATE_OS_BOOT_INFO_2_H

#include <revolution/OS/OSMemMap.h>
#include <revolution/types.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct OSBootInfo2 {
    u32 dbMonitorSize;      // 0x00
    u32 simulatedMem1Size;  // 0x04
    u32 argsOffset;         // 0x08
    u32 debugFlag;          // 0x0C
    u32 trackLocation;      // 0x10
    u32 trackSize;          // 0x14
    u32 countryCode;        // 0x18
    u32 unk_0x1C;
    u32 unk_0x20;
    u32 padSpec;            // 0x24
    u32 codeLimit;          // 0x28
    u32 simulatedMem2Size;  // 0x2C
    u8 padding[0x2000 - 0x30];
} OSBootInfo2;

#ifndef BI2_SIZE
#define BI2_SIZE 0x2000
#endif

#ifndef BI2_ADDR
#define BI2_ADDR OS_ADDR_BOOT_INFO_2
#endif

#ifndef BI2_OFFSET_DBMONITORSIZE
#define BI2_OFFSET_DBMONITORSIZE 0x0000
#endif
#ifndef BI2_OFFSET_SIMULATEDMEM1SIZE
#define BI2_OFFSET_SIMULATEDMEM1SIZE 0x0004
#endif
#ifndef BI2_OFFSET_ARGOFFSET
#define BI2_OFFSET_ARGOFFSET 0x0008
#endif
#ifndef BI2_OFFSET_DEBUGFLAG
#define BI2_OFFSET_DEBUGFLAG 0x000C
#endif
#ifndef BI2_OFFSET_TRACKLOCATION
#define BI2_OFFSET_TRACKLOCATION 0x0010
#endif
#ifndef BI2_OFFSET_TRACKSIZE
#define BI2_OFFSET_TRACKSIZE 0x0014
#endif
#ifndef BI2_OFFSET_COUNTRYCODE
#define BI2_OFFSET_COUNTRYCODE 0x0018
#endif
#ifndef BI2_OFFSET_PADSPEC
#define BI2_OFFSET_PADSPEC 0x0024
#endif
#ifndef BI2_OFFSET_CODELIMIT
#define BI2_OFFSET_CODELIMIT 0x0028
#endif
#ifndef BI2_OFFSET_SIMULATEDMEM2SIZE
#define BI2_OFFSET_SIMULATEDMEM2SIZE 0x002C
#endif
#ifndef BI2_OFFSET_NANDBOOT
#define BI2_OFFSET_NANDBOOT 0x0FE0
#endif

#ifndef BI2_OFFSET_ARGS
#define BI2_OFFSET_ARGS BI2_SIZE
#endif

#ifdef __cplusplus
}
#endif

#endif  // PRIVATE_OS_BOOT_INFO_2_H
