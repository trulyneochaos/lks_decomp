// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557938;
extern int fn_801A68C0(void *);
extern void fn_801C072C(void *);
extern void OSStopStopwatch(void);
extern void fn_801BF73C(void *, void *);
extern void fn_801BF710(void *);
extern void fn_801BF720(void *, int);
void fn_801C06C8(void *param_1)
{
    if (fn_801A68C0(lbl_80557938) == 0) {
        fn_801C072C(lbl_80557938);
        OSStopStopwatch();
        fn_801BF73C(lbl_80557938, param_1);
        fn_801BF710(lbl_80557938);
        fn_801BF720(lbl_80557938, 0);
    }
}
