#ifndef RVL_SDK_OS_MEMORY_H
#define RVL_SDK_OS_MEMORY_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

#ifndef OS_MEM_KB_TO_B
#define OS_MEM_KB_TO_B(mb) ((mb) * 1024)
#endif
#ifndef OS_MEM_B_TO_KB
#define OS_MEM_B_TO_KB(mb) ((mb) / 1024)
#endif

#ifndef OS_MEM_MB_TO_B
#define OS_MEM_MB_TO_B(mb) ((mb) * 1024 * 1024)
#endif
#ifndef OS_MEM_B_TO_MB
#define OS_MEM_B_TO_MB(mb) ((mb) / 1024 / 1024)
#endif

#ifndef OSIsMEM1Region
#define OSIsMEM1Region(addr) (((u32)(addr) & 0x30000000) == 0)
#endif
#ifndef OSIsMEM2Region
#define OSIsMEM2Region(addr) (((u32)(addr) & 0x30000000) == 0x10000000)
#endif

#ifndef OS_IS_MEM1_REGION
#define OS_IS_MEM1_REGION(addr) OSIsMEM1Region(addr)
#endif
#ifndef OS_IS_MEM2_REGION
#define OS_IS_MEM2_REGION(addr) OSIsMEM2Region(addr)
#endif

u32 OSGetPhysicalMem1Size(void);
u32 OSGetPhysicalMem2Size(void);
u32 OSGetConsoleSimulatedMem1Size(void);
u32 OSGetConsoleSimulatedMem2Size(void);
void __OSInitMemoryProtection(void);
void OSProtectRange(u32 chan, void* pAddr, u32 nBytes, u32 control);

#ifdef __cplusplus
}
#endif
#endif
