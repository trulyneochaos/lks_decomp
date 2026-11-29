// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_800E3B20(const void *);
void fn_800E3D8C(short *obj, short value)
{
    if (fn_800E3B20(obj) == 0) {
        obj[0x20] = value;
        obj[0] = 1;
    }
}
