// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8023026C(int);
void fn_8014D614(char *self, int idx, int val)
{
    if (idx == 0) {
        int *p = *(int **)(self + 0xe8);
        p[0xe] = p[idx + 0xc];
        *(int *)(*(char **)(self + 0xe8) + 0x3c) = fn_8023026C(val);
        if (val < 0) {
            val = 0;
        }
    }
    ((int *)(*(char **)(self + 0xe8) + 0x30))[idx] = val;
}
