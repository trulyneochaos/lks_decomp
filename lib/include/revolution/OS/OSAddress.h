#ifndef RVL_SDK_OS_ADDRESS_H
#define RVL_SDK_OS_ADDRESS_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

/* The SDK's region constants. Low-memory globals such as __OSCurrentThread live at
 * OS_BASE_CACHED | <low-memory offset>. */
#ifndef OS_CACHED_REGION_PREFIX
#define OS_CACHED_REGION_PREFIX 0x8000
#endif
#ifndef OS_UNCACHED_REGION_PREFIX
#define OS_UNCACHED_REGION_PREFIX 0xC000
#endif
#ifndef OS_BASE_CACHED
#define OS_BASE_CACHED (OS_CACHED_REGION_PREFIX << 16)
#endif
#ifndef OS_BASE_UNCACHED
#define OS_BASE_UNCACHED (OS_UNCACHED_REGION_PREFIX << 16)
#endif

static inline void* OSPhysicalToCached(u32 ofs) {
    return (void*)(ofs + 0x80000000);
}

static inline void* OSPhysicalToUncached(u32 ofs) {
    return (void*)(ofs + 0xC0000000);
}

static inline void* OSCachedToPhysical(const void* ofs) {
    return (u8*)ofs - 0x80000000;
}

#ifndef OSUncachedToPhysical
#define OSUncachedToPhysical(ucaddr) ((u32)((u32)(ucaddr) & (~OS_BASE_UNCACHED)))
#endif
#ifndef OSRoundUp32B
#define OSRoundUp32B(x) (((u32)(x) + 32 - 1) & ~(32 - 1))
#endif
#ifndef OSRoundDown32B
#define OSRoundDown32B(x) (((u32)(x)) & ~(32 - 1))
#endif

#ifdef __cplusplus
}
#endif
#endif
