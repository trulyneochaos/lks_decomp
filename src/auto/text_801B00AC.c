// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
#define lbl_8055B850 0.5f
extern float fn_8016F998();
extern int fn_8016FEB0();
extern int fn_801722A4(void);
extern int fn_80072160(void *, float);
extern int __cvt_fp2unsigned(float);
extern void *fn_8015865C(void);
extern void fn_80247078(void *, int, int, int, int, int, int);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801B00AC(int self, int n)
{
    int a;
    float f;
    int b;
    void *p;
    unsigned v;
    int r;

    if (n != 3) return 0;
    a = fn_801722A4();
    f = fn_8016F998(self + 8);
    b = fn_8016FEB0(self + 0x10) != 0;
    p = fn_8015865C();
    v = fn_80072160(lbl_804D846C, f);
    r = __cvt_fp2unsigned(lbl_8055B850 + (float)v);
    fn_80247078(p, 0, a, r, b, 1, 0);
    return 1;
}
