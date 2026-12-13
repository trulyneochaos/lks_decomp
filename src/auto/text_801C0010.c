// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557938;
extern int fn_801A68C0(int);
extern void fn_801BF73C(int, void *);
extern void fn_801BF710(int);
extern void fn_801BF720(int, int);
extern void *fn_801BF9EC(int);
extern void *fn_801BFC00(int);
extern void *fn_801BFAE8(int);
extern void *NANDOpenAsync(void *, void *, int, void *, void *);
extern void fn_801C00EC(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801C0010(int param_1)
{
    void *q;
    void *p;
    void *r;

    if (fn_801A68C0(lbl_80557938) == 0) {
        fn_801BF73C(lbl_80557938, (void *)param_1);
        fn_801BF710(lbl_80557938);
        if (param_1 == 0 || param_1 == -6) {
            fn_801BF720(lbl_80557938, 0xc);
            p = fn_801BF9EC(lbl_80557938);
            q = fn_801BFC00(lbl_80557938);
            r = NANDOpenAsync((void *)fn_801BFAE8(lbl_80557938), q, 3, (void *)fn_801C00EC, p);
            fn_801BF73C(lbl_80557938, r);
            if (r != 0) {
                fn_801BF720(lbl_80557938, 0x10);
            }
            fn_801BF710(lbl_80557938);
        } else {
            fn_801BF720(lbl_80557938, 0x10);
        }
    }
    return;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
