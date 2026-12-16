// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4 __attribute__((aligned(8)));

#pragma push
#pragma paired on
typedef float f32x2 __attribute__((vector_size(8)));
#pragma push
#pragma ppc_ps on
typedef float v2sf __attribute__((mode(V2SF)));

static inline void VEC3Sub(float *out, const float *a, const float *b)
{
    ((v2sf *)out)[0] = ((const v2sf *)a)[0] - ((const v2sf *)b)[0];
    ((v2sf *)out)[1] = ((const v2sf *)a)[1] - ((const v2sf *)b)[1];
}
#pragma pop
#pragma pop

extern float FrSqrt__Q24nw4r4mathFf(float);

static inline float FSqrt(float x)
{
    if (x <= 0.0f) {
        return 0.0f;
    }
    return x * FrSqrt__Q24nw4r4mathFf(x);
}

extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055C148;
extern const float lbl_8055C14C;
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern int __fpclassifyf(float);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float fn_80183F48(void *);
extern float PSVECMag(const float *);
void fn_8020F1A8(char *self, const float *a, const float *b, float scale)
{
    Vec4 d;
    Vec4 e;

    *(float *)(self + 0xc) = a[0];
    *(float *)(self + 0x10) = a[1];
    *(float *)(self + 0x14) = a[2];
    *(float *)(self + 0x18) = b[0];
    *(float *)(self + 0x1c) = b[1];
    *(float *)(self + 0x20) = b[2];
    d.x = *(float *)(self + 0x18) - *(float *)(self + 0xc);
    d.y = *(float *)(self + 0x1c) - *(float *)(self + 0x10);
    d.z = *(float *)(self + 0x20) - *(float *)(self + 0x14);
    *(float *)(self + 0x3c) = lbl_8055C148 * Atan2FIdx__Q24nw4r4mathFff(d.z, d.x);
    d.w = d.x * d.x + d.y * d.y + d.z * d.z;
    if (d.w <= 0.0f) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    *(float *)(self + 0x44) = d.w <= 0.0f ? 0.0f : d.w * FrSqrt__Q24nw4r4mathFf(d.w);
    e.x = *(float *)(self + 0x18) - *(float *)(self + 0xc);
    e.y = *(float *)(self + 0x1c) - *(float *)(self + 0x10);
    e.z = *(float *)(self + 0x20) - *(float *)(self + 0x14);
    *(float *)(self + 0x48) = lbl_8055C148 * Atan2FIdx__Q24nw4r4mathFff(e.z, e.x);
    e.w = e.x * e.x + e.y * e.y + e.z * e.z;
    if (e.w <= 0.0f) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    }
    *(float *)(self + 0x50) = e.w <= 0.0f ? 0.0f : e.w * FrSqrt__Q24nw4r4mathFf(e.w);
    if (__fpclassifyf(scale) == 1) {
        *(float *)(self + 0xfc) = fn_80183F48(*(void **)self);
    } else {
        *(float *)(self + 0xfc) = scale;
    }
}
