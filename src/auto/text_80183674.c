// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} V4;

void fn_80181554(float *out, float *a, float b);
void fn_80183674(unsigned char *self, float *src)
{
    if (self[0x44] != 0) {
        float a[3];
        float b[3];
        float out[3];
        a[0] = src[0];
        a[1] = src[1];
        a[2] = src[2];
        b[0] = *(float *)(self + 0x2c);
        b[1] = *(float *)(self + 0x30);
        b[2] = *(float *)(self + 0x34);
        fn_80181554(out, a, *(float *)(self + 0x3c));
        *(float *)(self + 0x20) = out[0];
        *(float *)(self + 0x24) = out[1];
        *(float *)(self + 0x28) = out[2];
    } else {
        *(float *)(self + 0x20) = src[0];
        *(float *)(self + 0x24) = src[1];
        *(float *)(self + 0x28) = src[2];
    }
}
