// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80183674(unsigned char *self, float *src)
{
    if (self[0x44] == 0) {
        *(float *)(self + 0x20) = src[0];
        *(float *)(self + 0x24) = src[1];
        *(float *)(self + 0x28) = src[2];
    } else {
        float a[3];
        float b[3];
        a[0] = src[0];
        a[1] = src[1];
        a[2] = src[2];
        b[0] = *(float *)(self + 0x2c);
        b[1] = *(float *)(self + 0x30);
        b[2] = *(float *)(self + 0x34);
        fn_80181554(b, a);
        *(float *)(self + 0x20) = b[0];
        *(float *)(self + 0x24) = b[1];
        *(float *)(self + 0x28) = b[2];
    }
}
