#ifndef PRIVATE_IPC_H
#define PRIVATE_IPC_H

#include <private/ipc/types.h>

#include <private/ios/types.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Main */

void IPCInit();
void IPCReInit();

u32 IPCReadReg(s32 regIdx);
void IPCWriteReg(s32 regIdx, u32 data);

#ifndef IPC_READ_REG
#define IPC_READ_REG(regIdx) IPCReadReg((regIdx >> 2))
#endif
#ifndef IPC_WRITE_REG
#define IPC_WRITE_REG(regIdx, data) IPCWriteReg((regIdx >> 2), data)
#endif

void* IPCGetBufferHi();
void* IPCGetBufferLo();
void IPCSetBufferLo(void* lo);

/* Profile */

/* Clt */

IOSError IPCCltInit();
IOSError IPCCltReInit();

#ifdef __cplusplus
}
#endif

#endif  // PRIVATE_IPC_H
