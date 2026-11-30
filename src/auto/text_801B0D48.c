// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned long fn_8016FEB0(void *);
extern float fn_8016F998(void *);
extern unsigned long fn_802BC3A8(void);
extern void fn_802BD10C(void *, float, unsigned long, unsigned long);

int fn_801B0D48(char *self, int mode)
{
    unsigned long a, b;
    float f;
    if (mode != 3) return 0;
    a = fn_8016FEB0(self);
    b = fn_8016FEB0(self + 8);
    f = fn_8016F998(self + 0x10);
    fn_802BD10C((void *)fn_802BC3A8(), f, a, b);
    return 1;
}
