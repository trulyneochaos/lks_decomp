// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007E62C();
int fn_8007A584(int param_1)
{
    int v = *(int *)(param_1 + 0x178);
    if (v != 0)
        return *(int *)(v + 0xe4);
    return 0;
}

int fn_8007A5A0(int param_1)
{
    int v;
    if (*(int *)(param_1 + 0x180) != 0)
        return 0;
    v = *(int *)(param_1 + 0x178);
    if (v != 0)
        return v;
    return fn_8007E62C();
}

