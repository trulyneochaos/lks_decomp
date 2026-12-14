// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} V4;

typedef struct {
    float x, y, z;
} V3;

void fn_80181554(float *out, float *a, float b);
void fn_80183674(unsigned char *self, V4 *src)
{
    if (self[0x44] != 0) {
        V4 a;
        V4 b;
        V4 out;
        a = *src;
        b = *(V4 *)(self + 0x2c);
        fn_80181554(&out.x, &a.x, *(float *)(self + 0x3c));
        *(float *)(self + 0x20) = out.x;
        *(float *)(self + 0x24) = out.y;
        *(float *)(self + 0x28) = out.z;
    } else {
        *(float *)(self + 0x20) = src->x;
        *(float *)(self + 0x24) = src->y;
        *(float *)(self + 0x28) = src->z;
    }
}
