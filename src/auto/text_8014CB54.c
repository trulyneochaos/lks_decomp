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

void fn_8014CBC0(char *self, unsigned char v)
{
    *(unsigned char *)(self + 4) = v;
}
