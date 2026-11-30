// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char *fn_80163420(unsigned char *p)
{
    if (*p != 0 && *(short *)(p + 2) >= 0)
        return p + *(short *)(p + 2) * 0x2c + 4;
    return 0;
}

int fn_80163450(const float *a, const float *b)
{
    if (a == 0 || b == 0)
        return 0;
    if (a[1] < b[1])
        return -1;
    return a[1] > b[1];
}

