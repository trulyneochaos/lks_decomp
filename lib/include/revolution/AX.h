#ifndef REVOLUTION_AX_H
#define REVOLUTION_AX_H

#ifdef __cplusplus
extern "C" {
#endif

#include <revolution/AX/AXAlloc.h>

#include <revolution/AX/AXComp.h>
#include <revolution/AX/AXAux.h>
#include <revolution/AX/AXOut.h>

#include <revolution/AX/AXCL.h>

#include <revolution/AX/AXPB.h>
#include <revolution/AX/AXProf.h>
#include <revolution/AX/AXVPB.h>
#include <revolution/AX/DSPCode.h>

void AXInit();
void AXInitEx(u32 outputBufferMode);
BOOL AXIsInit(void);

typedef struct _AXSTUDIO AXSTUDIO;
AXSTUDIO* __AXGetStudio(void);

#ifdef __cplusplus
}
#endif

#endif  // REVOLUTION_AX_H
