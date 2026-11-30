// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void *lbl_80557568;
extern void *fn_8016FEB0(void *);
extern void *fn_80056688(void *, void *);
extern int fn_8004B4C4(void);
extern int fn_801703C8(void *, int);

int fn_8026F784(char *p, int mode)
{
    void *a;
    int flag;

    if (mode != 2)
        return 0;
    a = fn_80056688(lbl_80557568, fn_8016FEB0(p));
    flag = 0;
    if (a != 0 && fn_8004B4C4() != 0)
        flag = *(int *)*(int **)((char *)a + 0x3bc);
    fn_801703C8(p + 8, flag);
    return 1;
}
