// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void *, unsigned int *, unsigned int *);
extern void fn_802726B0(void *, unsigned int, unsigned int);
extern void AXFXReverbHiExpShutdown(void *);

#pragma optimize_for_size on

void fn_8027FCE4(char *self)
{
    unsigned int v[2];

    if (*(unsigned char *)(self + 0xc) != 0) {
        *(unsigned char *)(self + 0xc) = 0;
        HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(self + 0x10, &v[1], &v[0]);
        AXFXReverbHiExpShutdown(self + 0x44);
        fn_802726B0(self + 0x10, v[1], v[0]);
    }
}
