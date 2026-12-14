// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80229574(void *self, int idx, int value)
{
    unsigned char *p = self;

    if (idx < 0 || idx >= *(int *)(p + 4))
        return 0;
    if (*(int *)(*(unsigned char **)p + idx * 4) != 0)
        return 0;
    *(int *)(*(unsigned char **)p + idx * 4) = value;
    return 1;
}

void fn_802295B8(void *self, int idx)
{
    unsigned char *p = self;

    if (idx < 0)
        return;
    if (idx >= *(int *)(p + 4))
        return;
    *(int *)(*(unsigned char **)p + idx * 4) = 0;
}
