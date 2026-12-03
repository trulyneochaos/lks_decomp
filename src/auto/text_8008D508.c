// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

extern float fn_803A7628(const float *);
extern float fn_8045153C(float, float);
extern float fn_8007235C(float);
extern float lbl_80558BF4;
extern float lbl_80558BF8;
int fn_8008D508(const float *self, char *p, const float *b, float f1, float f2)
{
    float dx;
    float dy;
    float dz;
    float v;

    dx = b[0] - self[0];
    dy = b[1] - self[1];
    dz = b[2] - self[2];
    v = fn_803A7628(&dx);
    if (f1 < v) {
        return 0;
    }
    v = fn_8045153C(dz, dx);
    v = lbl_80558BF4 * v;
    v = fn_8007235C(v);
    v = fn_8007235C(v - *(float *)(p + 4));
    v = lbl_80558BF8 * v;
    return __fabs(v) <= f2;
}
