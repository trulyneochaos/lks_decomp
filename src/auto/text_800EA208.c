// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800EA208(char *p)
{
    int *q = *(int **)(p + 0x160);
    if (q != 0) return *(int *)((char *)q + 0x34);
    return -1;
}

int fn_800EA224(char *p)
{
    return *(short *)(p + 0x166);
}

int fn_800EA22C(void)
{
    return 0x1;
}

#pragma global_optimizer off
int fn_800EA234(char *p)
{
    int *q = *(int **)(p + 0x160);
    unsigned int v;

    if (q != 0) {
        v = *(unsigned int *)((char *)q + 0x34);
        if (v >= 0x3e8 && v <= 0x3ee) return 1;
    }
    return 0;
}
#pragma global_optimizer reset
