// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8005631C(int *param_1, int param_2)
{
    int i;
    int *p;

    if (param_2 <= 0)
        return 0;
    p = param_1 + 0x1dc;
    for (i = 0; i < 0x144; i++, p++) {
        if (param_2 == *(int *)(*(int *)(*p + 0x3bc)))
            return *p;
    }
    return 0;
}
