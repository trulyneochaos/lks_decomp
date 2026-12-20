#ifndef __MWERKS__
extern "C" {
float __fabsf(float);
}
#endif
// g3d_transform.cpp: native C++ (nw4r::g3d::detail matrix helpers).

typedef float __attribute__((vector_size(16), aligned(16))) vec4f;
typedef __attribute__((altivec(vector__))) float vf4;

#pragma paired on
extern "C" unsigned long lbl_80557C50;
extern "C" float dat_epsilon__Q34nw4r3g3d6detail_8055E4C8;

typedef struct { float x, y, z; } Vec;
typedef float MTX34[3][4];
typedef float __attribute__((vector_size(8))) f32x2;

static inline f32x2 ps_pack(float x, float y)
{
    f32x2 r;
    ((float *)&r)[0] = x;
    ((float *)&r)[1] = y;
    return r;
}
static inline float ps_get(f32x2 v, int i) { return ((float *)&v)[i]; }
static inline f32x2 ps_merge10(f32x2 a, f32x2 b)
{
    return ps_pack(ps_get(b, 0), ps_get(b, 1));
}
static inline float ps_s0(f32x2 a) { return ((float *)&a)[0]; }
static inline f32x2 ps_mul(f32x2 a, f32x2 b) { return a * b; }
static inline f32x2 ps_nmsub(f32x2 a, f32x2 b, f32x2 c) { return c - a * b; }
static inline f32x2 ps_merge00(f32x2 a, f32x2 b)
{
    return ps_pack(ps_get(a, 0), ps_get(b, 0));
}
static inline f32x2 ps_merge11(f32x2 a, f32x2 b)
{
    return ps_pack(ps_get(a, 1), ps_get(b, 1));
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
typedef float MTX33[3][3];
typedef float MTX34[3][4];
} // namespace math
} // namespace nw4r

namespace nw4r {
namespace g3d {
namespace detail {

// nw4r::g3d::detail::CalcViewNrmMtx(nw4r::math::MTX33*, const nw4r::math::MTX34*)
int CalcViewNrmMtx(nw4r::math::MTX33* outStruct, const nw4r::math::MTX34* mStruct)
{
    float *out = (float *)outStruct;
    const float *m = (const float *)mStruct;
    float m00 = m[0], m01 = m[1], m02 = m[2];
    float m10 = m[4], m11 = m[5], m12 = m[6];
    float m20 = m[8], m21 = m[9], m22 = m[10];
    float d = m00 * (m11 * m22 - m12 * m21)
            + m01 * (m12 * m20 - m10 * m22)
            + m02 * (m10 * m21 - m11 * m20);

    if (__fabsf(d) >= dat_epsilon__Q34nw4r3g3d6detail_8055E4C8) {
        float r = 1.0f / d;
        out[0] = (m11 * m22 - m12 * m21) * r;
        out[1] = (m02 * m21 - m01 * m22) * r;
        out[2] = (m01 * m12 - m02 * m11) * r;
        out[4] = (m12 * m20 - m10 * m22) * r;
        out[5] = (m00 * m22 - m02 * m20) * r;
        out[6] = (m02 * m10 - m00 * m12) * r;
        out[8] = (m10 * m21 - m11 * m20) * r;
        out[9] = (m01 * m20 - m00 * m21) * r;
        out[10] = (m00 * m11 - m01 * m10) * r;
        return 1;
    }

    out[0] = m00;
    out[1] = m01;
    out[2] = m02;
    out[4] = m10;
    out[5] = m11;
    out[6] = m12;
    out[8] = m20;
    out[9] = m21;
    out[10] = m22;
    return 0;
}

// nw4r::g3d::detail::CalcViewTexMtx(nw4r::math::MTX34*, const nw4r::math::MTX34*)
int CalcViewTexMtx(nw4r::math::MTX34* outStruct, const nw4r::math::MTX34* mStruct)
{
    float *out = (float *)outStruct;
    const float *m = (const float *)mStruct;
    float m00 = m[0], m01 = m[1], m02 = m[2];
    float m10 = m[4], m11 = m[5], m12 = m[6];
    float m20 = m[8], m21 = m[9], m22 = m[10];
    float d;
    float r;

    m00 = m[0]; m01 = m[1]; m02 = m[2];
    m10 = m[4]; m11 = m[5]; m12 = m[6];
    m20 = m[8]; m21 = m[9]; m22 = m[10];

    d = m21 * m02 - m01 * m22;
    d = m00 * d + m20 * (m12 * m01 - m11 * m02) + m10 * (m22 * m01 - m12 * m21);
    (void)d;

    d = m00 * (m11 * m22 - m12 * m21)
      + m01 * (m12 * m20 - m10 * m22)
      + m02 * (m10 * m21 - m11 * m20);

    if (__fabsf(d) >= dat_epsilon__Q34nw4r3g3d6detail_8055E4C8) {
        if (out == m) {
            r = 1.0f / d;
            out[0] = m00;
            out[1] = m01;
            out[2] = m02;
            out[4] = m10;
            out[5] = m11;
            out[6] = m12;
            out[8] = m20;
            out[9] = m21;
            out[10] = m22;
            return 0;
        }
        out[0] = m00;
        out[1] = m01;
        out[2] = m02;
        out[4] = m10;
        out[5] = m11;
        out[6] = m12;
        out[8] = m20;
        out[9] = m21;
        out[10] = m22;
        return 0;
    }

    out[0] = m00;
    out[1] = m01;
    out[2] = m02;
    out[4] = m10;
    out[5] = m11;
    out[6] = m12;
    out[8] = m20;
    out[9] = m21;
    out[10] = m22;
    return 0;
}

// nw4r::g3d::detail::CalcInvWorldMtx(nw4r::math::MTX34*, const nw4r::math::MTX34*)
int CalcInvWorldMtx(nw4r::math::MTX34* pOut, const nw4r::math::MTX34* pM)
{
    return MTX34Inv(pOut, pM);
}

} // namespace detail
} // namespace g3d
} // namespace nw4r

extern "C" void fn_803270EC(int arg0);
extern "C" unsigned long fn_803270F4(void);
extern "C" unsigned long fn_803270FC(void);
extern "C" unsigned long fn_80327108(void);
extern "C" unsigned long fn_80327110(void);
extern "C" unsigned long fn_80327118(void);
