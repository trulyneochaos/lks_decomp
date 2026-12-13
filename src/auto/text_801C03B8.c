// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557938;
extern int fn_801A68C0(int);
extern void *fn_801BFDD8(int);
extern void fn_801BF720(int, int);
extern void *fn_801BF9EC(int);
extern void *fn_801BFC00(int);
extern void *NANDCloseAsync(void *, void *, void *);
extern void fn_801BF73C(int, void *);
extern void fn_801BF710(int);
extern int fn_801C0474(void);
void fn_801C03B8(void *param_1)
{
    void *p;
    void *q;

    if (fn_801A68C0(lbl_80557938) == 0) {
        if (param_1 == fn_801BFDD8(lbl_80557938)) {
            fn_801BF720(lbl_80557938, 1);
            p = fn_801BF9EC(lbl_80557938);
            q = fn_801BFC00(lbl_80557938);
            p = NANDCloseAsync(q, (void *)fn_801C0474, p);
            fn_801BF73C(lbl_80557938, p);
            if (p != 0) {
                fn_801BF720(lbl_80557938, 0x10);
            }
            fn_801BF710(lbl_80557938);
        } else {
            fn_801BF73C(lbl_80557938, param_1);
            fn_801BF710(lbl_80557938);
        }
    }
}
