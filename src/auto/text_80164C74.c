// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801663AC(void *self);
void fn_80163E08(void *p, float value);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80164C74(void *self, int index, float value)
{
    if (!fn_801663AC(self)) {
        return 0;
    }
    fn_80163E08(*(void **)((char *)self + index * 4 + 0x18), value);
    return 1;
}
