// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557938;
extern int fn_801A68C0(void *);
extern void fn_801BF73C(void *, void *);
extern void fn_801BF710(void *);
extern int fn_801BF9D4(void *, int);
extern void fn_801BF494(void *);
void fn_801C0474(void *param_1)
{
    if (fn_801A68C0(lbl_80557938) == 0) {
        fn_801BF73C(lbl_80557938, param_1);
        fn_801BF710(lbl_80557938);
        if (fn_801BF9D4(lbl_80557938, 0) != 0) {
            fn_801BF494(lbl_80557938);
        } else {
            *(int *)((char *)lbl_80557938 + 4) = 0;
        }
    }
}
