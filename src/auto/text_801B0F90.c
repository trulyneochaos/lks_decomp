// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
#define lbl_8055B850 0.5f
extern void fn_8016F998(void);
extern int fn_80072160(void *);
extern int __cvt_fp2unsigned(float);
extern void *fn_8015865C(void);
extern void fn_80247354(void *, int, int);

int fn_801B0F90(int a, int n)
{
    if (n != 1) return 0;
    fn_8016F998();
    {
        unsigned v = fn_80072160(lbl_804D846C);
        int r = __cvt_fp2unsigned(lbl_8055B850 + (float)v);
        fn_80247354(fn_8015865C(), 0, r);
    }
    return 1;
}
