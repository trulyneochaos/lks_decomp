#ifndef REVOLUTION_AX_CL_H
#define REVOLUTION_AX_CL_H

#include <revolution/types.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef AX_MAX_VOLUME
#define AX_MAX_VOLUME 32768
#endif

#ifdef DECOMP_WS_SPORTS
#ifndef AX_CL_MAX_CMD
#define AX_CL_MAX_CMD 64
#endif
#ifndef AX_CL_SIZE
#define AX_CL_SIZE (AX_CL_MAX_CMD * sizeof(u16))
#endif

extern u32 __AXClMode;

u32 __AXGetCommandListCycles(void);
void* __AXGetCommandListAddress(void);
void __AXWriteToCommandList(u16 cmd);
void __AXNextFrame(void* surround, void* lr, void* rmt);
void __AXClInit(void);
#endif

typedef enum  {
    AX_OUTPUT_STEREO ,
    AX_OUTPUT_SURROUND ,
    AX_OUTPUT_DPL2 ,
} AXOutputMode;

void AXSetMode(u32 mode);
u32 AXGetMode();

u16 AXGetAuxAReturnVolume();
u16 AXGetAuxBReturnVolume();
u16 AXGetAuxCReturnVolume();

void AXSetMasterVolume(u16 volume);

void AXSetAuxAReturnVolume(u16 volume);
void AXSetAuxBReturnVolume(u16 volume);
void AXSetAuxCReturnVolume(u16 volume);

u16 AXGetMasterVolume(void);

#ifdef __cplusplus
}
#endif

#endif  // REVOLUTION_AX_CL_H
