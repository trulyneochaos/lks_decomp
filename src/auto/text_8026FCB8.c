#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_8016FEB0(char *);
extern char *fn_8005631C(void *, int);
extern void fn_8014D1BC(void *, int);
extern void fn_8014D1A4(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8026FCB8(char *self)
{
    char *o = fn_8005631C(lbl_80557568, fn_8016FEB0(self));
    int a = fn_8016FEB0(self + 8);
    int b = fn_8016FEB0(self + 0x10);
    if (o != 0) {
        if (b == 0) fn_8014D1BC(*(void **)(o + 0x10), (short)a);
        if (b == 1) fn_8014D1A4(*(void **)(o + 0x10), (short)a);
    }
    return 1;
}
