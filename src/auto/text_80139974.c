// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80139974(char *p, unsigned char v)
{
    p[0x10] = v;
}

unsigned int fn_8013997C(char *p)
{
    return (*(unsigned int *)(p + 0xC) >> 31) ^ 1;
}

