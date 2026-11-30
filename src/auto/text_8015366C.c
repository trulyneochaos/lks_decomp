// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8015366C(char* self, unsigned int mask, int set)
{
    if (set != 0) {
        *(unsigned int*)(self + 8) |= mask;
        return;
    }
    *(unsigned int*)(self + 8) &= ~mask;
}

int fn_80153694(char* self, unsigned int mask)
{
    return (unsigned int)__cntlzw((*(unsigned int*)(self + 8) & mask) - mask) >> 5;
}

int fn_801536AC(void)
{
    return 0x0;
}

int fn_801536B4(void)
{
    return 0x0;
}

