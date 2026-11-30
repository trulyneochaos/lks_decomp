// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8027C8EC(int p, int d)
{
    int v = *(int *)(p + 0xa4) + d;
    int max = *(int *)(p + 0xa8);
    *(int *)(p + 0xa4) = v;
    if (v > max) {
        *(int *)(p + 0xa4) = max;
    }
}

void fn_8027C90C(int p, unsigned int v, unsigned char b, float f)
{
    *(unsigned int *)(p + 0xa4) = 0;
    *(float *)(p + 0xa0) = f;
    *(unsigned int *)(p + 0xa8) = v;
    *(unsigned char *)(p + 0x38) = b;
}
