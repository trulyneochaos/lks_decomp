// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma global_optimizer off

int fn_8014E97C(int *param_1, int param_2)
{
    int i;
    int n;
    if (param_2 <= 0)
        return 0;
    n = 0x144;
    i = 0;
    do {
        char *p = (char *)param_1[i];
        if (param_2 == *(int *)(*(int *)(p + 0xe8)))
            return (int)p;
        i++;
    } while (--n);
    return 0;
}

#pragma optimize_for_size on
#pragma global_optimizer off
int fn_8014E9C4(int *param_1, int param_2)
{
    int i;

    if (param_2 > 0) {
        for (i = 0; i < 0x144; i++) {
            if (param_2 == *(int *)(*(int *)(*(int *)((char *)param_1 + i * 4) + 0xe8)))
                return i;
        }
    }
    return -1;
}
#pragma global_optimizer reset
#pragma optimize_for_size reset
