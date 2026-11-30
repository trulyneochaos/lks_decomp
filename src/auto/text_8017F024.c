#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern unsigned long fn_800651A8(void);
extern void *fn_800FFBE0(void *, int);
extern void fn_80100B00(void *, int);
int fn_8017F024(void *self)
{
    int a = fn_8016FEB0(self);
    int b = fn_8016FEB0((char *)self + 8);
    void *p = fn_800FFBE0((char *)fn_800651A8() + 4, a);

    if (p != 0) {
        fn_80100B00(p, b != 0);
    }
    return 1;
}
