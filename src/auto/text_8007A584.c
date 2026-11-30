// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007E62C(void *);
int fn_8007A584(int param_1)
{
    int v = *(int *)(param_1 + 0x178);
    if (v != 0)
        return *(int *)(v + 0xe4);
    return 0;
}

void *fn_8007A5A0(void *param_1)
{
    void *v;
    if (*(int *)((char *)param_1 + 0x180) != 0)
        return 0;
    v = *(void **)((char *)param_1 + 0x178);
    if (v != 0)
        return v;
    return fn_8007E62C(param_1);
}

