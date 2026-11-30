// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801722A4(void *);
extern int fn_8016FEB0(void *);
extern void fn_802B6570(int);

int fn_801B02F0(void *self, int mode)
{
    int object;

    if (mode != 1 && mode != 2) {
        return 0;
    }
    object = fn_801722A4(self);
    fn_8016FEB0((char *)self + 8);
    fn_802B6570(object);
    return 1;
}
