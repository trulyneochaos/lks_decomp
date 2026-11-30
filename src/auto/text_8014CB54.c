// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014CB54(char *self, unsigned int mask, int on)
{
    if (on)
        *(unsigned int *)(self + 0x34) |= mask;
    else
        *(unsigned int *)(self + 0x34) &= ~mask;
}

int fn_8014CB7C(char *self, unsigned int mask)
{
    return (*(unsigned int *)(self + 0x34) & mask) == mask;
}

void fn_8014CB94(char *self, unsigned char v)
{
    *(unsigned char *)(self + 0x38) = v;
}

void fn_8014CB9C(char *self)
{
    *(short *)(self + 0) = -1;
    *(unsigned char *)(self + 2) = 0;
    *(unsigned char *)(self + 3) = 0;
    *(int *)(self + 4) = 0;
    *(int *)(self + 8) = 0;
    *(int *)(self + 0xc) = 0;
}

void fn_8014CBC0(char *self, unsigned char v)
{
    *(unsigned char *)(self + 4) = v;
}

void fn_8014CBC8(char *self, int add)
{
    int v = add + *(char *)(self + 4);

    if (v < 0)
        v = 0;
    if (v > 100)
        v = 100;
    *(char *)(self + 4) = v;
}

int fn_8014CBF0(unsigned char *self)
{
    return (signed char)self[4];
}

