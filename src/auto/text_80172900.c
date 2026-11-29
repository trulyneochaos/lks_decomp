// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void *);
extern void fn_8016F998(void *);
extern void fn_801AF31C(int);
int fn_80172900(void *self, int mode)
{
    int object;

    if (mode != 2) {
        return 0;
    }
    object = fn_8016FEB0(self);
    fn_8016F998((char *)self + 8);
    fn_801AF31C(object);
    return 1;
}
