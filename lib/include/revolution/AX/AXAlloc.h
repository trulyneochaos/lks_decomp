#ifndef REVOLUTION_AX_ALLOC_H
#define REVOLUTION_AX_ALLOC_H

#include <revolution/AX/AXVPB.h>

#ifdef __cplusplus
extern "C" {
#endif

#ifndef AX_PRIORITY_FREE
#define AX_PRIORITY_FREE 0
#endif
#ifndef AX_PRIORITY_MIN
#define AX_PRIORITY_MIN 1
#endif
#ifndef AX_PRIORITY_MAX
#define AX_PRIORITY_MAX 31
#endif

void AXFreeVoice(AXVPB* p);
AXVPB* AXAcquireVoice(u32 priority, AXVoiceCallback callback, u32 userContext);
void AXSetVoicePriority(AXVPB* p, u32 priority);
#ifdef DECOMP_WS_SPORTS
AXVPB* __AXGetStackHead(u32 priority);
#endif

#ifdef __cplusplus
}
#endif

#endif  // REVOLUTION_AX_ALLOC_H
