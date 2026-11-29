// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_800E3B20();

void fn_800E3E20(short *self, int arg)
{
    if (fn_800E3B20() == 0) {
        *self = 8;
        *(int *)((char *)self + 0x5c) = arg;
        *(int *)((char *)self + 0x48) = 0;
        *(int *)((char *)self + 0x58) = 0;
    }
}
