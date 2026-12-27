#ifndef RVL_SDK_IPC_PROFILE_H
#define RVL_SDK_IPC_PROFILE_H
#include <types.h>

#include <private/ios/types.h>
#ifdef __cplusplus
extern "C" {
#endif

void IPCiProfInit(void);
void IPCiProfQueueReq(IOSRpcRequest* req, s32 fd);
void IPCiProfAck(void);
void IPCiProfReply(IOSRpcRequest* req, s32 fd);

#ifdef __cplusplus
}
#endif
#endif
