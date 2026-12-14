// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int lbl_80557938;
extern int fn_801A68C0(int);
extern void fn_801BF73C(int, void *);
extern void fn_801BF710(int);
extern void fn_801BF720(int, int);
extern void *fn_801BF9EC(int);
extern void *fn_801BFC00(int);
extern int fn_801BFBF8(int);
extern int fn_801BFC08(int);
extern void fn_801C02AC(void);
extern void fn_801BFCEC(void);
extern int NANDSeekAsync(void *, int, int, void (*)(void), void *);
void fn_801BFAF0(int result)
{
    if (fn_801A68C0(lbl_80557938) == 0) {
        fn_801BF73C(lbl_80557938, (void *)result);
        fn_801BF710(lbl_80557938);
        if (result == 0) {
            if (fn_801BFBF8(lbl_80557938) == 5) {
                NANDSeekAsync(fn_801BFC00(lbl_80557938), fn_801BFC08(lbl_80557938), 0, fn_801C02AC, fn_801BF9EC(lbl_80557938));
            } else {
                NANDSeekAsync(fn_801BFC00(lbl_80557938), fn_801BFC08(lbl_80557938), 0, fn_801BFCEC, fn_801BF9EC(lbl_80557938));
            }
            fn_801BF720(lbl_80557938, 14);
            fn_801BF73C(lbl_80557938, 0);
            fn_801BF710(lbl_80557938);
        } else {
            fn_801BF720(lbl_80557938, 16);
        }
    }
}
