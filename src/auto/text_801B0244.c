// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
#define lbl_8055B850 0.5f
#define lbl_8055B860 0.0f
extern float fn_8016F998(void);
extern unsigned fn_80072160(void *, float);
extern int __cvt_fp2unsigned(float);
extern void *fn_8015865C(void);
extern void fn_80247354(void *, int, int);

int fn_801B0244(int a, int n)
{
    float f;
    unsigned v;
    void *p;
    int r;

    if (n < 0 || n > 1) return 0;
    f = lbl_8055B860;
    if (n == 1) {
        f = fn_8016F998();
    }
    p = fn_8015865C();
    v = fn_80072160(lbl_804D846C, f);
    r = __cvt_fp2unsigned(lbl_8055B850 + (float)v);
    fn_80247354(p, 0, r);
    return 1;
}
