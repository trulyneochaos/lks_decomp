#ifndef GXMANAGE_H
#define GXMANAGE_H

#ifdef __cplusplus
extern "C" {
#endif

#include "revolution/GX/GXTypes.h"
#include "revolution/GX/GXFifo.h"
#include "revolution/GX/GXTypes.h"
#include "revolution/types.h"


typedef void (*GXDrawSyncCallback)(u16 token);
typedef void (*GXDrawDoneCallback)(void);

GXDrawSyncCallback GXSetDrawSyncCallback(GXDrawSyncCallback);
GXDrawDoneCallback GXSetDrawDoneCallback(GXDrawDoneCallback);

void GXFlush(void);
void GXPixModeSync(void);
void GXDrawDone(void);
void GXSetMisc(GXMiscToken, u32);
void GXAbortFrame(void);
void GXSetDrawSync(u16 token);
void GXSetDrawDone(void);

#ifdef __cplusplus
}
#endif

#endif  // GXMANAGE_H
