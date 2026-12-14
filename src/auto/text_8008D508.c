// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

typedef float vec[4];

extern float PSVECMag(const float *);
extern void PSVECSubtract(const void *, const void *, void *);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_8007235C(float);
extern float lbl_80558BF4;
extern float lbl_80558BF8;
int fn_8008D508(const float *self, char *p, const float *b, float f1, float f2)
{
    Vec4 d;
    float v;

    d.x = *(const float *)b - *(const float *)self;
    d.y = b[1] - self[1];
    d.z = b[2] - self[2];
    d.w = 0.0f;
    v = PSVECMag(&d.x);
    if (f1 < v) {
        return 0;
    }
    v = Atan2FIdx__Q24nw4r4mathFff(d.z, d.x);
    v = lbl_80558BF4 * v;
    v = fn_8007235C(v);
    v = fn_8007235C(v - *(float *)(p + 4));
    v = lbl_80558BF8 * v;
    return __fabs(v) <= f2;
}
