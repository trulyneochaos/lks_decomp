// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802B1D2C(unsigned char *p)
{
    return *(short *)(p + 0x1c) == 6;
}

void fn_802B1D40(unsigned char *p)
{
    if (*(short *)(p + 0x1c) == 0) {
        *(short *)(p + 0x1c) = 1;
    }
}

int fn_802B1D58(unsigned char *p)
{
    return (unsigned short)(*(short *)(p + 0x1c) - 1) <= 1;
}

void fn_802B1D80(char* self, float* dst) {
    dst[0] = *(float*)(self + 0x148);
    dst[1] = *(float*)(self + 0x158);
}
