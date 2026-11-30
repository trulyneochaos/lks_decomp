// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern void *fn_8016FEB0(void *);
extern int fn_80057CB0(void *, unsigned int, void *);
extern void fn_801703C8(void *, int);
int fn_8026E140(char *self, int mode)
{
    void *a;
    unsigned int n;

    if (mode != 3)
        return 0;
    a = fn_8016FEB0(self + 8);
    n = (unsigned int)fn_8016FEB0(self + 0x10);
    if (n >= 0xc8)
        n = 0xc8;
    fn_801703C8(self, fn_80057CB0(lbl_80557568, n, a));
    return 1;
}
