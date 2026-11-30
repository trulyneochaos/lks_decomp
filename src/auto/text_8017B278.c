#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern int fn_8020CF34(void);
extern void fn_8020D490(int, int *, int);
extern void fn_801703C8(void *, int);
int fn_8017B278(void *self, int mode)
{
    int out[2];
    int a;
    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0((char *)self + 8);
    fn_8020D490(fn_8020CF34(), out, a);
    fn_801703C8(self, out[0]);
    return 1;
}
