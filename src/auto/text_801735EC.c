#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *p);
extern int fn_802EF168();
extern void fn_802EF7AC(int, int, int);
int fn_801735EC(void *self, int mode)
{
    int a;
    int b;

    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char *)self + 8);
    fn_802EF7AC(fn_802EF168(), a & 0xFF, b & 0xFF);
    return 1;
}
