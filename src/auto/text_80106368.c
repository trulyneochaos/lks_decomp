// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_801063B0(unsigned char *p)
{
    unsigned int x = *(unsigned int *)(p + 0x24);
    return (-x | x) >> 31;
}

void fn_801063C4(char *p, unsigned char v)
{
    unsigned char *q = *(unsigned char **)(p + 4);
    if (q != 0) {
        *q = v;
    }
}
