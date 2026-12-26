#ifndef RVL_SDK_AXFX_DELAY_EXP_H
#define RVL_SDK_AXFX_DELAY_EXP_H
#include <types.h>
#include <revolution/AXFX/AXFXCommon.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct AXFX_DELAY_EXP {
    s32* lineL;                              // at 0x0
    s32* lineR;                              // at 0x4
    s32* lineS;                              // at 0x8
    u32 curPos;                              // at 0xC
    u32 length;                              // at 0x10
    u32 maxLength;                           // at 0x14
    s32 feedbackGain;                        // at 0x18
    s32 lastLpfOut[AXFX_STEREO_CHANNEL_MAX]; // at 0x1C
    s32 lpfCoef;                             // at 0x28
    s32 outGainCalc;                         // at 0x2C
    s32 sendGainCalc;                        // at 0x30
    u32 active;                              // at 0x34
    f32 maxDelay;                            // at 0x38
    f32 delay;                               // at 0x3C
    f32 feedback;                            // at 0x40
    f32 lpf;                                 // at 0x44
    AXFX_BUS* busIn;                         // at 0x48
    AXFX_BUS* busOut;                        // at 0x4C
    f32 outGain;                             // at 0x50
    f32 sendGain;                            // at 0x54
} AXFX_DELAY_EXP;

u32 AXFXDelayExpGetMemSize(AXFX_DELAY_EXP* delay);
BOOL AXFXDelayExpInit(AXFX_DELAY_EXP* delay);
BOOL AXFXDelayExpSettings(AXFX_DELAY_EXP* delay);
BOOL AXFXDelayExpSettingsUpdate(AXFX_DELAY_EXP* delay);
void AXFXDelayExpShutdown(AXFX_DELAY_EXP* delay);
void AXFXDelayExpCallback(AXFX_BUFFERUPDATE* update, AXFX_DELAY_EXP* delay);

#ifdef __cplusplus
}
#endif
#endif
