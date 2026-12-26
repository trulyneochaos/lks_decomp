// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007342C(unsigned, void *);
extern void fn_800728E4(void *, void *, unsigned, int);
extern void *lbl_80557614;
extern void *fn_80080AD0(unsigned);
extern void fn_80080AE8(void *);
extern void AXFXSetHooks(void *(*)(unsigned), void (*)(void *));
extern void fn_803B5744(int, void *);
extern void fn_803BA738(void *);
extern void fn_80080B00(void);
extern void fn_800805B0(void);
extern void AXRegisterCallback(void (*)(void));
extern void AXRegisterExceedCallback(void (*)(void));
extern float lbl_804D9400[];
extern const float lbl_80558A8C, lbl_80558A90, lbl_80558A94, lbl_80558A98, lbl_80558A9C, lbl_80558AA0;
extern int AXFXReverbHiInit(void *);
extern void AXFXReverbHiCallback(void *, void *);
extern void AXRegisterAuxACallback(void (*)(void *, void *), void *);
void fn_80080B54(void *self, void *heap)
{
    void *voices, *work;
    fn_800728E4(self, fn_8007342C(0x80000, heap), 0x80000, 2);
    lbl_80557614 = self;
    AXFXSetHooks(fn_80080AD0, fn_80080AE8);
    voices = fn_8007342C(0x11700, heap);
    work = fn_8007342C(0x4380, heap);
    fn_803B5744(96, voices);
    fn_803BA738(work);
    AXRegisterCallback(fn_80080B00);
    AXRegisterExceedCallback(fn_800805B0);
    lbl_804D9400[0x150 / 4] = lbl_80558A8C;
    lbl_804D9400[0x158 / 4] = lbl_80558A90;
    lbl_804D9400[0x154 / 4] = lbl_80558A94;
    lbl_804D9400[0x148 / 4] = lbl_80558A98;
    lbl_804D9400[0x15c / 4] = lbl_80558A9C;
    lbl_804D9400[0x14c / 4] = lbl_80558AA0;
    AXFXReverbHiInit(lbl_804D9400);
    AXRegisterAuxACallback(AXFXReverbHiCallback, lbl_804D9400);
}
