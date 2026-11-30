// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800608D4(char *base, unsigned int i)
{
    if (i >= 0xd0)
        return 0;
    return base + i * 0x10c;
}

char *fn_800608F0(char *base, unsigned int i)
{
    if (i >= 0x200)
        return 0;
    return base + 0xd9c0 + i * 4;
}

