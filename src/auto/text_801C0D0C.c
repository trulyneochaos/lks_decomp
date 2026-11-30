// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801C0D0C(int p, int mode)
{
    switch (mode) {
    case 6:
        *(unsigned char *)(p + 0x8d) = 1;
        break;
    case 7:
        *(unsigned char *)(p + 0x8d) = 0;
        break;
    }
    return 1;
}

unsigned int fn_801C0D40(int p)
{
    unsigned int x = *(unsigned int *)(p + 0x68);
    return (-x | x) >> 31;
}
