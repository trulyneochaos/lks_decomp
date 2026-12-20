#ifndef RVL_SDK_MEM_HEAP_COMMON_H
#define RVL_SDK_MEM_HEAP_COMMON_H
#include <types.h>

#include <revolution/MEM/mem_list.h>

#include <revolution/OS.h>

#include <string.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef enum  {
    MEM_HEAP_OPT_CLEAR_ALLOC = (1 << 0),
    MEM_HEAP_OPT_DEBUG_FILL = (1 << 1),
    MEM_HEAP_OPT_CAN_LOCK = (1 << 2),
} MEMHeapOpt;

typedef struct MEMiHeapHead MEMiHeapHead;
struct MEMiHeapHead {
    u32 signature;
    MEMLink link;
    MEMList childList;
    union { void* heapStart; u8* start; };
    union { void* heapEnd; u8* end; };
    OSMutex mutex;

    union {
        struct {
            u32 attribute_0_24 : 24;
            u32 opt : 8;
        };
        union {
            u32 val;
            struct {
                u32 reserved : 24;
                u32 optFlag : 8;
            } fields;
        } attribute;
    };
};
typedef MEMiHeapHead* MEMHeapHandle;

void MEMiInitHeapHead(MEMiHeapHead* heap, u32 magic, void* start, void* end,
                      u16 opt);
void MEMiFinalizeHeap(MEMiHeapHead* heap);
MEMiHeapHead* MEMFindContainHeap(const void* memBlock);

static uintptr_t GetUIntPtr(const void* p) {
    return (uintptr_t)p;
}

static int ComparePtr(const void* p0, const void* p1) {
    return (const u8*)p0 - (const u8*)p1;
}

static void* AddU32ToPtr(const void* p, u32 ofs) {
    return (void*)(GetUIntPtr(p) + ofs);
}

static void* SubU32ToPtr(const void* p, u32 ofs) {
    return (void*)(GetUIntPtr(p) - ofs);
}

static const void* AddU32ToCPtr(const void* p, u32 ofs) {
    return (const void*)(GetUIntPtr(p) + ofs);
}

static const void* SubU32ToCPtr(const void* p, u32 ofs) {
    return (const void*)(GetUIntPtr(p) - ofs);
}

static u32 GetOffsetFromPtr(const void* start, const void* end) {
    return GetUIntPtr(end) - GetUIntPtr(start);
}

static u16 GetOptForHeap(const MEMiHeapHead* heap) {
    return heap->opt;
}

static void SetOptForHeap(MEMiHeapHead* heap, u16 opt) {
    heap->opt = (u8)opt;
}

static void LockHeap(MEMiHeapHead* heap) {
    if (GetOptForHeap(heap) & MEM_HEAP_OPT_CAN_LOCK) {
        OSLockMutex(&heap->mutex);
    }
}

static void UnlockHeap(MEMiHeapHead* heap) {
    if (GetOptForHeap(heap) & MEM_HEAP_OPT_CAN_LOCK) {
        OSUnlockMutex(&heap->mutex);
    }
}

static void FillAllocMemory(MEMiHeapHead* heap, void* memBlock, u32 size) {
    if (GetOptForHeap(heap) & MEM_HEAP_OPT_CLEAR_ALLOC) {
        memset(memBlock, 0, size);
    }
}

static s32 MEMGetHeapTotalSize(const MEMiHeapHead* heap) {
    return GetOffsetFromPtr(heap, heap->end);
}

static void* MEMGetHeapEndAddress(const MEMiHeapHead* heap) {
    return heap->end;
}

#ifndef RoundUpPtr
#define RoundUpPtr(ptr, alignment) ((void*)((GetUIntPtr(ptr) + ((alignment) - 1)) & ~((alignment) - 1)))
#endif
#ifndef MEM_PTR_ROUNDUP
#define MEM_PTR_ROUNDUP(x, align) ((void*)((((u32)(x)) + (align) - 1) & (~((align) - 1))))
#endif
#ifndef MEM_ROUNDUP
#define MEM_ROUNDUP(x, align) ((((u32)(x)) + (align) - 1) & (~((align) - 1)))
#endif
#ifndef RoundDownPtr
#define RoundDownPtr(ptr, alignment) ((void*)(GetUIntPtr(ptr) & ~((alignment) - 1)))
#endif
#ifndef MEM_PTR_ROUNDDOWN
#define MEM_PTR_ROUNDDOWN(x, align) ((void*)((u32)(x) & ~((align) - 1)))
#endif
#ifdef __cplusplus
}
#endif
#endif
