#ifndef RVL_SDK_MEM_ALLOCATOR_H
#define RVL_SDK_MEM_ALLOCATOR_H
#include <revolution/types.h>
#include <revolution/MEM/mem_heapCommon.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef struct MEMAllocator MEMAllocator;

typedef void* (*MEMFuncAllocatorAlloc)(MEMAllocator* pAllocator, u32 size);
typedef void (*MEMFuncAllocatorFree)(MEMAllocator* pAllocator, void* memBlock);

typedef struct MEMAllocatorFunc {
    MEMFuncAllocatorAlloc pfAlloc; // at 0x0
    MEMFuncAllocatorFree pfFree;   // at 0x4
} MEMAllocatorFunc;

struct MEMAllocator {
    const MEMAllocatorFunc* pFunc; // at 0x0
    void* pHeap;                   // at 0x4
    u32 heapParam1;                // at 0x8
    u32 heapParam2;                // at 0xC
};

void* MEMAllocFromAllocator(MEMAllocator* pAllocator, u32 size);
void MEMFreeToAllocator(MEMAllocator* pAllocator, void* memBlock);

void MEMInitAllocatorForExpHeap(MEMAllocator* pAllocator, MEMHeapHandle heap, int alignment);
void MEMInitAllocatorForFrmHeap(MEMAllocator* pAllocator, MEMHeapHandle heap, int alignment);

#ifdef __cplusplus
}
#endif
#endif
