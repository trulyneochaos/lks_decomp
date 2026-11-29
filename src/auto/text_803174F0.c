// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803174F0(char *self, unsigned int mask, int enabled)
{
    unsigned int *flags = (unsigned int *)(self + 0xCC);

    if (enabled)
        *flags |= mask;
    else
        *flags &= ~mask;
}
