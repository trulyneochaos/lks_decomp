// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800B95AC(int param_1, unsigned int param_2, unsigned int param_3)
{
    if (param_2 >= 0x32) {
        return;
    }
    *(unsigned int *)(param_1 + param_2 * 4 + 0x78b4) = param_3;
}

int fn_800B95E4(void)
{
    return 0x0;
}
