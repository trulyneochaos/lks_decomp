// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern void *fn_8016FEB0(void *);
extern int *fn_8005631C(void *, void *);
extern int fn_8014E458(int);
extern void fn_801703C8(void *, int);

int fn_80270944(char *p, int mode)
{
    void *a;
    int flag;
    int *e;
    if (mode != 2)
        return 0;
    a = fn_8016FEB0(p);
    flag = 0;
    e = fn_8005631C(lbl_80557568, a);
    if (e != 0 && fn_8014E458(e[4]) > 0)
        flag = 1;
    fn_801703C8(p + 8, flag);
    return 1;
}
