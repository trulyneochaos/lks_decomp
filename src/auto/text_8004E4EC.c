// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8004E4EC(void *p, unsigned int mask)
{
    return (*(unsigned short *)((char *)p + 4) & mask) != 0;
}

void *fn_8004E500(void *p)
{
    return (char *)p + 0x364;
}

