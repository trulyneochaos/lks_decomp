// snd_AxfxImpl.cpp: native C++ (nw4r::snd::detail::AxfxImpl).
// The class is the file's original translation unit: CreateHeap, DestroyHeap,
// HookAlloc and RestoreAlloc, with the static state mCurrentFx/mAllocatedSize.

typedef unsigned int u32;

extern "C" {
int MEMCreateFrmHeapEx(int, int, int);
void* MEMDestroyFrmHeap(void*);
void AXFXSetHooks(int, int);
void AXFXGetHooks(unsigned int*, unsigned int*);
void fn_802726E4(void);
void fn_802727C0(void);
}

namespace nw4r { namespace snd { namespace detail {

class AxfxImpl {
public:
    void* mHeap;                            // 0x00
    int mAllocCount;                        // 0x04
    static AxfxImpl* mCurrentFx;            // 0x80557A98
    static int mAllocatedSize;              // 0x80557A9C

    bool CreateHeap(void* pBuffer, unsigned long size);
    void DestroyHeap();
    void HookAlloc(void* (**pAllocHook)(unsigned long),
                   void (**pFreeHook)(void*));
    u32 RestoreAlloc(void* (*pAllocHook)(unsigned long),
                     void (*pFreeHook)(void*));
};

AxfxImpl* AxfxImpl::mCurrentFx;
int AxfxImpl::mAllocatedSize;

// nw4r::snd::detail::AxfxImpl::CreateHeap(void*, unsigned long)
bool AxfxImpl::CreateHeap(void* pBuffer, unsigned long size) {
    int r;

    if (pBuffer == 0 || size == 0) {
        *(int*)this = 0;
        return 0;
    }
    r = MEMCreateFrmHeapEx((int)pBuffer, (int)size, 0);
    *(int*)this = r;
    return (unsigned int)(-r | r) >> 31;
}

// nw4r::snd::detail::AxfxImpl::DestroyHeap()
void AxfxImpl::DestroyHeap() {
    if (*(void**)this != 0) {
        MEMDestroyFrmHeap(*(void**)this);
        *(void**)this = 0;
    }
}

// nw4r::snd::detail::AxfxImpl::HookAlloc(unsigned int (**)(unsigned long), void (**)(void*))
void AxfxImpl::HookAlloc(void* (**pAllocHook)(unsigned long),
                         void (**pFreeHook)(void*)) {
    AXFXGetHooks((unsigned int*)pAllocHook, (unsigned int*)pFreeHook);
    AXFXSetHooks((int)fn_802726E4, (int)fn_802727C0);
    mCurrentFx = this;
    mAllocatedSize = 0;
}

// nw4r::snd::detail::AxfxImpl::RestoreAlloc(unsigned int (**)(unsigned long), void (**)(void*))
u32 AxfxImpl::RestoreAlloc(void* (*pAllocHook)(unsigned long),
                           void (*pFreeHook)(void*)) {
    AXFXSetHooks((int)pAllocHook, (int)pFreeHook);
    mCurrentFx = 0;
    return mAllocatedSize;
}

}}} // namespace nw4r::snd::detail
