// snd_AxfxImpl.cpp: the game's source file of this code. decompdecomp merged 4 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- snd_AxfxImpl.c
#pragma push
extern int MEMCreateFrmHeapEx(int, int, int);
// nw4r::snd::detail::AxfxImpl::CreateHeap(void*, unsigned long)
int CreateHeap__Q44nw4r3snd6detail8AxfxImplFPvUl(int *out, int a, int b)
{
    int r;

    if (a == 0 || b == 0) {
        *out = 0;
        return 0;
    }
    r = MEMCreateFrmHeapEx(a, b, 0);
    *out = r;
    return (unsigned int)(-r | r) >> 31;
}
#pragma pop

// --- snd_AxfxImpl_80272618.c
#pragma push
extern void* MEMDestroyFrmHeap(void* p);
// nw4r::snd::detail::AxfxImpl::DestroyHeap()
void DestroyHeap__Q44nw4r3snd6detail8AxfxImplFv(void** p) {
    if (*p != 0) {
        MEMDestroyFrmHeap(*p);
        *p = 0;
    }
}
#pragma pop

// --- snd_AxfxImpl_8027265C.c
#pragma push
extern void *mCurrentFx__Q44nw4r3snd6detail8AxfxImpl;
extern int mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl;
extern void fn_803BA628(int a, int b);
extern void fn_803BA634(unsigned int* a, unsigned int* b);
extern void fn_802726E4(void);
extern void fn_802727C0(void);
// nw4r::snd::detail::AxfxImpl::HookAlloc(void* (**)(unsigned long), void (**)(void*))
void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(int param_1, unsigned int* param_2, unsigned int* param_3)
{
    fn_803BA634(param_2, param_3);
    fn_803BA628((int)fn_802726E4, (int)fn_802727C0);
    mCurrentFx__Q44nw4r3snd6detail8AxfxImpl = (void *)param_1;
    mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl = 0;
}
#pragma pop

// --- snd_AxfxImpl_802726B0.c
#pragma push
extern void *mCurrentFx__Q44nw4r3snd6detail8AxfxImpl;
extern int mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl;
extern void fn_803BA628(int fx, int a);
int fn_802726B0(void *self, void *fx, void *a)
{
    fn_803BA628((int)fx, (int)a);
    mCurrentFx__Q44nw4r3snd6detail8AxfxImpl = 0;
    return mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl;
}
#pragma pop
