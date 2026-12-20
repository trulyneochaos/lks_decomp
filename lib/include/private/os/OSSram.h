#ifndef PRIVATE_OS_SRAM_H
#define PRIVATE_OS_SRAM_H

#include <revolution/types.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct SramControl {
    u8 sram[64];
    u32 offset;
    BOOL enabled;
    BOOL locked;
    int sync;
    void (*callback)();
} SramControl;

#include <revolution/OS/OSRtc.h>
void __OSInitSram();

OSSram* __OSLockSram();
OSSramEx* __OSLockSramEx();

BOOL __OSUnlockSram(int commit);
BOOL __OSUnlockSramEx(int commit);

BOOL __OSSyncSram();

BOOL __OSCheckSram();

BOOL __OSReadROM(void* dst, s32 size, const void* src);

#ifdef __cplusplus
}
#endif

#endif  // PRIVATE_OS_SRAM_H
