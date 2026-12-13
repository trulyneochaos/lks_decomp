// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3
{
    float x, y, z;
} Vec3;

extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(void);

extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(void);
int fn_803501EC(float *out, float *a, float *b)
{
    float len;
    int r;

    out[0] = b[0xac / 4] - a[0xa4 / 4];
    out[2] = b[0xb4 / 4] - a[0xac / 4];
    len = out[1] * out[1] + out[2] * out[2];
    if (len < lbl_8055EA44) {
        r = 0;
    } else {
        float s = FrSqrt__Q24nw4r4mathFf();
        out[0] *= s;
        out[1] *= s;
        out[2] *= s;
        r = 1;
    }
    if (!r) {
        out[0] = a[0x98 / 4];
        out[1] = a[0x9c / 4];
        out[2] = a[0xa0 / 4];
    }
    return r;
}
