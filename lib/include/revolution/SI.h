#ifndef SI_H
#define SI_H

#include "revolution/OS.h"
#include "revolution/SI/SIHardware.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef enum {
    SI_CHAN_0,
    SI_CHAN_1,
    SI_CHAN_2,
    SI_CHAN_3,
    SI_MAX_CHAN,
    SI_CHAN_NONE = -1,
} SIChannel;

typedef enum {
    SI_TYPE_0,
    SI_TYPE_1,
    SI_TYPE_2,
    SI_TYPE_3,
    SI_MAX_TYPE
} SIType;

#define SI_MAX_SAMPLE_RATE 11

typedef void (*SICallback)(s32 chan, u32 status, OSContext* ctx);
typedef void (*SITypeAndStatusCallback)(s32 chan, u32 type);

void SIInit(void);
u32 SISetXY(u32 lines, u32 times);
BOOL SITransfer(s32 chan, void* outAddr, u32 outSize, void* inAddr, u32 inSize,
                SICallback callback, s64 wait);
u32 SIGetType(s32 chan);

void SISetSamplingRate(u32 msec);
void SIRefreshSamplingRate(void);

#ifdef __cplusplus
}
#endif

#endif // SI_H