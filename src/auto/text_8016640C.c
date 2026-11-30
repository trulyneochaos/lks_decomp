// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016640C(char* self, unsigned int bit, int set)
{
    unsigned int mask = 1 << bit;
    if (set != 0) {
        *(unsigned int*)(self + 0xc0) |= mask;
        return;
    }
    *(unsigned int*)(self + 0xc0) &= ~mask;
}

#pragma optimize_for_size on
int fn_8016643C(char* self, unsigned int bit)
{
    return (*(unsigned int*)(self + 0xc0) & (1 << bit)) != 0;
}
