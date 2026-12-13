// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557938;
extern int fn_801A68C0(void *);
extern void fn_801BF73C(void *, void *);
extern void fn_801BF710(void *);
extern void fn_801BF938(void *, void *);
extern int fn_801BF9E4(void *);
extern void fn_801BF720(void *, int);
extern void *fn_801BF9EC(void *);
extern void *fn_801BFAE8(void *);
extern void *NANDCreateAsync(void *, int, int, void (*)(void), void *);
extern void fn_801BFC10(void);
void fn_801BF9F4(void *param_1)
{
    void *p;

    if (fn_801A68C0(lbl_80557938) == 0) {
        fn_801BF73C(lbl_80557938, param_1);
        fn_801BF710(lbl_80557938);
        if (param_1 == 0) {
            fn_801BF938(lbl_80557938, *(void **)((char *)lbl_80557938 + 0x3ec));
            if (fn_801BF9E4(lbl_80557938) != 0) {
                fn_801BF720(lbl_80557938, 0x10);
            } else {
                fn_801BF720(lbl_80557938, 2);
                p = NANDCreateAsync(fn_801BFAE8(lbl_80557938), 0x30, 0, fn_801BFC10, fn_801BF9EC(lbl_80557938));
                fn_801BF73C(lbl_80557938, p);
                if (p != 0)
                    fn_801BF720(lbl_80557938, 0x10);
                fn_801BF710(lbl_80557938);
            }
        } else {
            fn_801BF720(lbl_80557938, 0x10);
        }
    }
}
