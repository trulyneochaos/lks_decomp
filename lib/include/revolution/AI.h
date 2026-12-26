#ifndef AI_H
#define AI_H

#include "revolution/types.h"
#include "revolution/AI/ai_hardware.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*AIDCallback)(void);

typedef enum {
    AI_DSP_32KHZ,
    AI_DSP_48KHZ,
} AIDSPSampleRate;

#ifndef SET_FLAG
#define SET_FLAG(reg, value, mask, shift) reg = reg & ~mask | value << shift;
#endif

#ifndef GET_FLAG
#define GET_FLAG(reg, mask, shift) ((reg & mask) >> shift)
#endif

AIDCallback AIRegisterDMACallback(AIDCallback);
void AIInitDMA(u32, u32);
BOOL AICheckInit(void);
void AIStartDMA(void);
void AIStopDMA(void);
u32 AIGetDMABytesLeft(void);
u32 AIGetDMAStartAddr(void);
u32 AIGetDMALength(void);
void AISetDSPSampleRate(u32);
u32 AIGetDSPSampleRate(void);
void AIInit(u8*);

struct OSContext;
void __AIDHandler(s16 intr, struct OSContext* ctx);

#ifdef __cplusplus
}
#endif

#endif  // AI_H
