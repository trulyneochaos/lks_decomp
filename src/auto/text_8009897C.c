// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3 __attribute__((aligned(8)));
extern const float lbl_8055909C;
void fn_8009897C(float *dst, float *a, float *b)
{
    int i;
    for (i = 0; i < 2; i++)
        dst[i] = a[i] - b[i];
    dst[2] = a[2] - b[2];
}

#pragma optimize_for_size on
void fn_800989A0(char *self, float x, float y)
{
    float *p;
    int i;
    if (*(int *)(self + 0xa38) == 0)
        return;
    for (i = 0; i < *(unsigned int *)(self + 8); i++) {
        p = (float *)(self + i * 0x34);
        p[0x10] = lbl_8055909C * p[0xf] + p[0x10];
    }
    *(float *)(self + 0xa3c) = x;
    *(float *)(self + 0xa40) = y;
    if ((float)(double)x > (float)(double)y)
        *(float *)(self + 0xa3c) = (float)(double)y;
}
#pragma optimize_for_size reset
