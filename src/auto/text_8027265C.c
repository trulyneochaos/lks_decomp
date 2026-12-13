// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int mCurrentFx__Q44nw4r3snd6detail8AxfxImpl;
extern int mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl;
extern void fn_803BA628(int a, int b);
extern void fn_803BA634(unsigned int* a, unsigned int* b);
extern void fn_802726E4(void);
extern void fn_802727C0(void);
void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(int param_1, unsigned int* param_2, unsigned int* param_3)
{
    fn_803BA634(param_2, param_3);
    fn_803BA628((int)fn_802726E4, (int)fn_802727C0);
    mCurrentFx__Q44nw4r3snd6detail8AxfxImpl = param_1;
    mAllocatedSize__Q44nw4r3snd6detail8AxfxImpl = 0;
}
