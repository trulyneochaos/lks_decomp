// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8012F900(int *p)
{
    int x = *p;
    return x <= 2 ? 0 : ((x - 1) << 2) + 1;
}

char *fn_8012F928(char *p, int i)
{
    return p + i * 0xc + 0x64;
}

int fn_8012F938(unsigned int *p)
{
    unsigned int x = *p;
    return ((int)x >> 31) + (x >= 8);
}

