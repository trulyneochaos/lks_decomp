// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_801668E0(const unsigned int *words);
unsigned int fn_80166BA8(void *unused, const unsigned int *words)
{
    if (words == 0) {
        return 0;
    }
    return fn_801668E0(words);
}

int fn_80166BC4(const void *self)
{
    return *(const unsigned int *)((const char *)self + 0xbc0) == 0;
}

void fn_80166BD4(void *self, unsigned int mask, int set)
{
    unsigned int *flags = (unsigned int *)((char *)self + 0xbc0);
    if (set) {
        *flags |= mask;
        return;
    }
    *flags &= ~mask;
}

