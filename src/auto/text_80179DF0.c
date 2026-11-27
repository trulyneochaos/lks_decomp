// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern void fn_802307CC(int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80179DF0(void* self, int mode)
{
    int a;
    int b;

    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char*)self + 8);
    fn_802307CC(a, b);
    return 1;
}
