// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8028673C(int param_1, int param_2, int param_3)
{
    int sum = param_2 + param_3;
    *(int *)(param_1 + 0x50) = param_2;
    *(int *)(param_1 + 0x54) = sum;
}

void fn_8028674C(char *p)
{
    *(char *)(p + 0x7e) = 0;
    *(char *)(p + 0x74) = 0;
    *(int *)(p + 0x78) = 0;
    *(char *)(p + 0x05) = 1;
}

