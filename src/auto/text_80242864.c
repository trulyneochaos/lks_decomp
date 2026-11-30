// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_802428F8(char *p, unsigned int idx)
{
    if (idx >= 0x12c)
        return 0;
    return *(char **)(p + 0x24) + idx * 0xc + 0x20;
}
