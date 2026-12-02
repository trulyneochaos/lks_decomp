// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_8016FEB0(void *);
extern void *fn_80186BE4(void);
extern void *fn_801870AC(void *, int);
extern void fn_801869DC(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80175064(void *self, int mode)
{
    short a;
    void *p;
    int b;
    if (mode != 1 && mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    p = fn_801870AC(fn_80186BE4(), a);
    b = 0;
    if (mode == 2) {
        b = fn_8016FEB0((char *)self + 8) != 0;
    }
    fn_801869DC(p, b);
    return 1;
}
