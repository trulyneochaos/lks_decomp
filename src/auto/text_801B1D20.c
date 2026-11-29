// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8016FEB0(void *);
void fn_802C5144(int, int);
int fn_801B1D20(void *args, int count)
{
    int enabled = fn_8016FEB0(args);
    int mode = 2;
    if (count >= 2) {
        mode = fn_8016FEB0((char *)args + 8);
    }
    fn_802C5144(mode, enabled != 0);
    return 1;
}
