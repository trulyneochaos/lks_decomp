// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800A2234(char *p, unsigned int mask)
{
    return (*(unsigned int *)(p + 0x8c) & mask) != 0;
}

int fn_800A224C(char *p)
{
    return *(int *)(p + 0x84);
}

int fn_800A2254(char *p)
{
    return *(int *)(p + 0x88);
}

void fn_800A225C(char *p)
{
    *(char *)(p + 0x98) = 0;
}

