// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_8005DFF4(void *);
extern void fn_8005E170(void *, int);
extern void fn_802C7504(void *);
extern char *fn_80138794(void);
extern void fn_8013802C(void *, int);
extern void fn_80139B68(int);
extern unsigned int fn_80169180(void);
extern void fn_802365C0(void *);
extern void *fn_801B4544(void);
extern void fn_801B62FC(void *, int);
extern char *fn_801B62B8(void *);
extern void fn_801B2C7C(int, int, float);
extern const float lbl_8055D2B0, lbl_8055D2B4, lbl_8055D2B8;
extern float lbl_80557600;
void fn_802A2514(void)
{
    char *state;
    unsigned int context;
    char *entry;
    fn_8005DFF4(fn_80059AB4());
    fn_8005E170(fn_80059AB4(), 0);
    fn_802C7504(fn_80059AB4() + 0x28f8);
    state = fn_80059AB4();
    *(unsigned int *)(state + 0x84) &= 0xffffff50U;
    fn_8013802C(fn_80138794() + 0x404, 2);
    fn_80139B68(0);
    context = fn_80169180();
    if (context != 0 && (context += 0x38f0) != 0) {
        fn_802365C0((void *)context);
    }
    fn_801B62FC(fn_801B4544(), 0);
    lbl_80557600 = lbl_8055D2B0;
    entry = fn_801B62B8(fn_801B4544());
    if (entry != 0) {
        *(float *)(entry + 0x4c) = lbl_8055D2B4;
    }
    fn_801B2C7C(0, 0, lbl_8055D2B8);
}
