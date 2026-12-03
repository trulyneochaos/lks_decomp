// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8010CA34(unsigned char *self, float *p)
{
    if (p[1] < (float)*(short *)(self + 0xe))
        return 0;
    if ((float)*(short *)(self + 0x12) < p[1])
        return 0;
    if (p[0] < (float)*(short *)(self + 0xc))
        return 0;
    return !((float)*(short *)(self + 0x10) < p[0]);
}
