#ifndef RVL_SDK_OS_CACHE_H
#define RVL_SDK_OS_CACHE_H
#include <types.h>
#include <revolution/OS/OSError.h>
#ifdef __cplusplus
extern "C" {
#endif

#ifndef OS_CACHE_BASE
#define OS_CACHE_BASE 0xE0000000
#endif

/* Names for the locked-cache base. */
#ifndef LC_BASE_PREFIX
#define LC_BASE_PREFIX 0xE000
#endif
#ifndef LC_BASE
#define LC_BASE (LC_BASE_PREFIX << 16)
#endif
#ifndef LCGetBase
#define LCGetBase() ((void*)LC_BASE)
#endif

// Forward declarations
typedef struct OSContext OSContext;

void DCEnable(void);
void DCInvalidateRange(const void* buf, u32 len);
void DCFlushRange(const void* buf, u32 len);
void DCStoreRange(const void* buf, u32 len);
void DCFlushRangeNoSync(const void* buf, u32 len);
void DCStoreRangeNoSync(const void* buf, u32 len);
void DCZeroRange(const void* buf, u32 len);

void ICInvalidateRange(const void* buf, u32 len);
void ICFlashInvalidate(void);
void ICEnable(void);

void LCEnable(void);
void LCDisable(void);
void LCLoadBlocks(void* dst, const void* src, u32 blocks);
void LCStoreBlocks(void* dst, const void* src, u32 blocks);
u32 LCStoreData(void* destAddr, const void* srcAddr, u32 nBytes);
u32 LCQueueLength(void);
void LCQueueWait(u32 n);

void L2Enable(void);
void L2Disable(void);
void L2GlobalInvalidate(void);

void DMAErrorHandler(OSError error, OSContext* context, u32 dsisr, u32 dar, ...);

void __OSCacheInit(void);

#ifdef __cplusplus
}
#endif
#endif
