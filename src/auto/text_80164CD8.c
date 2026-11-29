// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801663AC(void *);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80164CD8(void *self, int index, float value)
{
    if (!fn_801663AC(self)) {
        return 0;
    }
    *(float *)((char *)self + index * 4 + 0x48) = value;
    return 1;
}
#pragma pop
