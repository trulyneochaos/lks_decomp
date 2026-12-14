// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int lbl_80557938;
extern int fn_801A68C0(int);
extern void fn_801BF73C(int, void *);
extern void fn_801BF710(int);
extern void fn_801BF720(int, int);
extern void *fn_801BF9EC(int);
extern void *fn_801BFFF4(int);
extern void fn_801C07D4(int);
extern void *fn_801C05E0(int);
extern void *fn_801C05D8(int);
extern void *NANDReadDirAsync(void *, void *, void *, void *, void *);
extern void fn_801C05E8(void);
extern void fn_801BF718(int);

void fn_801C04EC(char *param_1)
{
    void *r;
    void *q;
    char *p;
    int ret;

    if (fn_801A68C0(lbl_80557938) != 0) {
        return;
    }
    fn_801BF73C(lbl_80557938, (void *)param_1);
    fn_801BF710(lbl_80557938);
    if (strlen(fn_801BFFF4(lbl_80557938)) != 0) {
        fn_801C07D4(lbl_80557938);
    }
    fn_801BF720(lbl_80557938, 8);
    p = fn_801BF9EC(lbl_80557938);
    q = fn_801C05E0(lbl_80557938);
    r = fn_801C05D8(lbl_80557938);
    ret = (int)NANDReadDirAsync(fn_801BFFF4(lbl_80557938), r, q, (void *)fn_801C05E8, (void *)p);
    fn_801BF73C(lbl_80557938, (void *)ret);
    fn_801BF710(lbl_80557938);
    if (ret != 0) {
        fn_801BF720(lbl_80557938, 0x10);
    }
    fn_801BF718(lbl_80557938);
}
