// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int lbl_80557568;
extern int fn_8016FEB0(void *p);
extern int fn_8005631C(int, int);
extern void fn_8004F63C(int, short value);
int fn_8026F3B4(void *self, int mode)
{
    int a;
    short v;
    int r;

    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    v = fn_8016FEB0((char *)self + 8);
    r = fn_8005631C(lbl_80557568, a);
    if (r != 0) {
        fn_8004F63C(r, v);
    }
    return 1;
}
