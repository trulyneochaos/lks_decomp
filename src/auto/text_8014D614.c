// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8023026C(int);
void fn_8014D614(char *self, int idx, int val)
{
    if (idx == 0) {
        char *p = *(char **)(self + 0xe8);
        *(int *)(p + 0x38) = *(int *)(p + idx * 4 + 0x30);
        *(int *)(*(char **)(self + 0xe8) + 0x3c) = fn_8023026C(val);
        if (val < 0) {
            val = 0;
        }
    }
    *(int *)(*(char **)(self + 0xe8) + idx * 4 + 0x30) = val;
}
