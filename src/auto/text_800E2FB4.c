// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80154E0C(void *self);
int fn_801548EC(void *o, void *arg);
int fn_800E2FB4(char *self, unsigned int idx, void *arg)
{
    if (idx < 2)
        return fn_801548EC(self + idx * 0x24 + 0x1bc, arg);
    return 0;
}

void *fn_800E2FD8(char *self, unsigned int idx)
{
    if (idx < 2)
        return fn_80154E0C(self + idx * 0x24 + 0x1bc);
    return 0;
}
