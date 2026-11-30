// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned long fn_8016FEB0(void **);
extern void fn_8016F998(void *);
extern int fn_80072160(char *);
extern int fn_8018FCD0(void);
extern void fn_8019038C(int, int);
extern void fn_801903A4(int, int);
extern char lbl_804D846C[];
int fn_801B0874(char *p, int mode)
{
    unsigned long a;
    int b, c;

    if (mode != 2)
        return 0;
    a = fn_8016FEB0((void **)p);
    fn_8016F998(p + 8);
    b = fn_80072160(lbl_804D846C);
    c = fn_8018FCD0();
    if (a == 0)
        fn_8019038C(c, b);
    else
        fn_801903A4(c, b);
    return 1;
}
