// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C63F0(void *param_1, int param_2)
{
    if (*(int *)((char *)param_1 + 0xef8) == 0) {
        *(int *)((char *)param_1 + 0xef8) = param_2;
    }
    *(int *)((char *)param_1 + 0xef8) = param_2;
}

void fn_801C6408(void *param_1)
{
    *(unsigned char *)((char *)param_1 + 0xfb6) = 0;
}
