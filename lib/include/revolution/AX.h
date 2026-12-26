#ifndef REVOLUTION_AX_H
#define REVOLUTION_AX_H

#ifdef __cplusplus
extern "C" {
#endif

#include <revolution/AX/AXAlloc.h>

#ifdef DECOMP_WS_SPORTS
#include <revolution/AX/AXComp.h>
#endif
#include <revolution/AX/AXAux.h>
#include <revolution/AX/AXOut.h>

#include <revolution/AX/AXCL.h>

#include <revolution/AX/AXPB.h>
#ifdef DECOMP_WS_SPORTS
#include <revolution/AX/AXProf.h>
#endif
#include <revolution/AX/AXVPB.h>

void AXInit();
void AXInitEx(u32 outputBufferMode);
BOOL AXIsInit(void);

#ifdef DECOMP_WS_SPORTS
typedef struct _AXSTUDIO AXSTUDIO;
AXSTUDIO* __AXGetStudio(void);
#endif

#ifdef __cplusplus
}
#endif

#endif  // REVOLUTION_AX_H
