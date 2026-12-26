#include <nw4r/snd/snd_AxfxImpl.h>

#include <nw4r/db_assert.h>
#include <nw4r/ut/ut_algorithm.h>

// The MEM headers do not define the NW4R invalid-handle value.
#ifndef MEM_HEAP_INVALID_HANDLE
#define MEM_HEAP_INVALID_HANDLE NULL
#endif

#define NW4R_SND_AXFXIMPL_ASSERTMSG(line, exp, ...)                            \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_AxfxImpl.cpp", line, __VA_ARGS__))
#define NW4R_SND_AXFXIMPL_ASSERT(line, exp)                                    \
    NW4R_SND_AXFXIMPL_ASSERTMSG(line, exp, "NW4R:Failed assertion " #exp)
#define NW4R_SND_AXFXIMPL_NULL_ASSERT(line, p)                                 \
    NW4R_SND_AXFXIMPL_ASSERTMSG(line, (p) != NULL,                             \
                                "NW4R:Pointer must not be NULL (" #p ")")

namespace nw4r {
namespace snd {
namespace detail {

AxfxImpl* AxfxImpl::mCurrentFx = NULL;
u32 AxfxImpl::mAllocatedSize = 0;

bool AxfxImpl::CreateHeap(void* pBuffer, u32 size) {
    if (pBuffer == NULL || size == 0) {
        mHandle = NULL;
        return false;
    }

    mHandle = MEMCreateFrmHeap(pBuffer, size);
    return mHandle != NULL;
}

void AxfxImpl::DestroyHeap() {
    if (mHandle != NULL) {
        MEMDestroyFrmHeap(mHandle);
        mHandle = NULL;
    }
}

void AxfxImpl::HookAlloc(AXFXAllocHook* pAllocHook, AXFXFreeHook* pFreeHook) {
    AXFXGetHooks(pAllocHook, pFreeHook);
    AXFXSetHooks(Alloc, Free);
    mCurrentFx = this;
    mAllocatedSize = 0;
}

u32 AxfxImpl::RestoreAlloc(AXFXAllocHook allocHook, AXFXFreeHook freeHook) {
    AXFXSetHooks(allocHook, freeHook);
    mCurrentFx = NULL;
    return mAllocatedSize;
}

void* AxfxImpl::Alloc(u32 size) {
    NW4R_SND_AXFXIMPL_NULL_ASSERT(136, mCurrentFx);
    NW4R_SND_AXFXIMPL_ASSERT(137,
                             mCurrentFx->mHandle != MEM_HEAP_INVALID_HANDLE);

    void* addr = MEMAllocFromFrmHeap(mCurrentFx->mHandle, size);
    NW4R_SND_AXFXIMPL_NULL_ASSERT(139, addr);

    mCurrentFx->mAllocCount++;
    mAllocatedSize += ut::RoundUp(size, 4);

    return addr;
}

void AxfxImpl::Free(void* pBlock) {
#pragma unused(pBlock)

    NW4R_SND_AXFXIMPL_NULL_ASSERT(158, mCurrentFx);

    if (mCurrentFx->mAllocCount != 0) {
        mCurrentFx->mAllocCount--;
    }

    if (mCurrentFx->mAllocCount == 0) {
        MEMFreeToFrmHeap(mCurrentFx->mHandle, MEM_FRM_HEAP_FREE_ALL);
    }
}

} // namespace detail
} // namespace snd
} // namespace nw4r
