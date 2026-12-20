#ifndef __MWERKS__
extern "C" {
float __fabsf(float);
}
#endif
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float __attribute__((vector_size(16), aligned(16))) vec4f;
typedef __attribute__((altivec(vector__))) float vf4;

#pragma paired on
extern "C" {
extern unsigned long lbl_80557C50;
extern float dat_epsilon__Q34nw4r3g3d6detail_8055E4C8;
}

typedef struct { float x, y, z; } Vec;
typedef float MTX34[3][4];
typedef float __attribute__((vector_size(8))) f32x2;

static inline f32x2 ps_merge10(f32x2 a, f32x2 b)
{
    f32x2 r;
    const float* pa = (const float*)&a;
    const float* pb = (const float*)&b;
    float* pr = (float*)&r;
    (void)pa;
    pr[0] = pb[0];
    pr[1] = pb[1];
    return r;
}
static inline float ps_s0(f32x2 a) { return ((float *)&a)[0]; }
static inline f32x2 ps_mul(f32x2 a, f32x2 b) { return a * b; }
static inline f32x2 ps_nmsub(f32x2 a, f32x2 b, f32x2 c) { return c - a * b; }
static inline f32x2 ps_merge00(f32x2 a, f32x2 b)
{
    f32x2 r;
    const float* pa = (const float*)&a;
    const float* pb = (const float*)&b;
    float* pr = (float*)&r;
    pr[0] = pa[0];
    pr[1] = pb[0];
    return r;
}
static inline f32x2 ps_merge11(f32x2 a, f32x2 b)
{
    f32x2 r;
    const float* pa = (const float*)&a;
    const float* pb = (const float*)&b;
    float* pr = (float*)&r;
    pr[0] = pa[1];
    pr[1] = pb[1];
    return r;
}
typedef float f32;

static inline int MTX34Inv(register MTX34* pOut, register const MTX34* pM)
{
    register f32 m00, m01, m02;
    register f32 m10, m11, m12;
    register f32 m20, m21, m22;

    m00 = (*pM)[0][0]; m01 = (*pM)[0][1]; m02 = (*pM)[0][2];
    m10 = (*pM)[1][0]; m11 = (*pM)[1][1]; m12 = (*pM)[1][2];
    m20 = (*pM)[2][0]; m21 = (*pM)[2][1]; m22 = (*pM)[2][2];

    {
        register f32x2 b11, b12, b13, b21, b22, b23, b31, b32, b33;
        register f32 det;
        register f32x2 v0, v1, v2, v3, v4, v5;
        register f32x2 r0, r1, r2;

        v0 = *(const f32x2 *)(&(*pM)[0][0]);
        v1 = *(const f32x2 *)(&(*pM)[0][1]);
        v2 = *(const f32x2 *)(&(*pM)[1][0]);
        v3 = *(const f32x2 *)(&(*pM)[1][1]);
        v4 = *(const f32x2 *)(&(*pM)[2][0]);
        v5 = *(const f32x2 *)(&(*pM)[2][1]);
        r0 = ps_merge10(v1, v0);
        r1 = ps_merge10(v3, v2);
        r2 = ps_merge10(v5, v4);

        b11 = ps_mul(v3, r0);
        b12 = ps_mul(v1, r2);
        b21 = ps_mul(v0, r1);
        b13 = ps_mul(v5, r1);
        b22 = ps_mul(v3, v4);
        b31 = ps_mul(v5, r0);
        b23 = ps_mul(v1, r0);
        b32 = ps_mul(v5, r1);
        b33 = ps_mul(v5, r2);

        b11 = ps_nmsub(v1, r1, b11);
        b13 = ps_nmsub(v3, r2, b13);
        b12 = ps_nmsub(v5, r0, b12);

        b13 = ps_mul(v2, b11) + ps_mul(v0, b13);
        b12 = ps_mul(v4, b12) + b13;

        b22 = ps_nmsub(v2, v5, b22);
        b31 = ps_nmsub(v1, v4, b31);

        det = ps_s0(b11) * 0.0f;
        det = __fabsf(det);
        if (det < dat_epsilon__Q34nw4r3g3d6detail_8055E4C8) {
            return 0;
        }
        {
            register f32 r = 1.0f / det;
            (*pOut)[0][0] = ps_s0(b11) * r;
        }
    }
    return 1;
}

typedef float v4f __attribute__((ext_vector_type(4)));
typedef float mtx[3][4];

namespace nw4r {
namespace math {

struct MTX33;
struct MTX34;

} // namespace math

namespace g3d {
namespace detail {

int CalcViewNrmMtx(math::MTX33* out, const math::MTX34* m);
int CalcViewTexMtx(math::MTX34* out, const math::MTX34* m);
int CalcInvWorldMtx(math::MTX34* pOut, const math::MTX34* pM);

} // namespace detail
} // namespace g3d
} // namespace nw4r

extern "C" void fn_803270EC(int arg0) {
    lbl_80557C50 = arg0;
}

extern "C" unsigned long fn_803270F4(void)
{
    return lbl_80557C50;
}

extern "C" unsigned long fn_803270FC(void) {
    return lbl_80557C50 + 0x1800;
}

extern "C" unsigned long fn_80327108(void)
{
    return lbl_80557C50;
}

extern "C" unsigned long fn_80327110(void)
{
    return lbl_80557C50;
}

extern "C" unsigned long fn_80327118(void)
{
    return lbl_80557C50;
}
