// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float __attribute__((vector_size(16), aligned(16))) vec4f;
typedef __attribute__((altivec(vector__))) float vf4;

#pragma paired on
extern unsigned long lbl_80557C50;
extern float dat_epsilon__Q34nw4r3g3d6detail_8055E4C8;

typedef struct { float x, y, z; } Vec;
typedef float MTX34[3][4];
typedef float f32;

static inline int MTX34Inv(register MTX34* pOut, register const MTX34* pM)
{
    register f32 m00, m01, m02;
    register f32 m10, m11, m12;
    register f32 m20, m21, m22;

    m00 = (*pM)[0][0]; m01 = (*pM)[0][1]; m02 = (*pM)[0][2];
    m10 = (*pM)[1][0]; m11 = (*pM)[1][1]; m12 = (*pM)[1][2];
    m20 = (*pM)[2][0]; m21 = (*pM)[2][1]; m22 = (*pM)[2][2];
    return 1;
}

typedef float v4f __attribute__((ext_vector_type(4)));
typedef float mtx[3][4];
int CalcViewNrmMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(float *out, float *m)
{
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

int CalcViewTexMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34(float *out, const float *m)
{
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

int CalcInvWorldMtx__Q34nw4r3g3d6detailFPQ34nw4r4math5MTX34PCQ34nw4r4math5MTX34(register float *out, register const float *m)
{
    register float a00, a01, a02, a10, a11, a12, a20, a21, a22;
    register float r00, r01, r02, r10, r11, r12, r20, r21, r22;
    register float s00, s01, s02, s10, s11, s12, s20, s21, s22;
    register float det, inv;

    a00 = m[0]; a01 = m[1]; a02 = m[2];
    a10 = m[4]; a11 = m[5]; a12 = m[6];
    a20 = m[8]; a21 = m[9]; a22 = m[10];

    r00 = a11 * a22 - a12 * a21;
    r01 = a12 * a20 - a10 * a22;
    r02 = a10 * a21 - a11 * a20;
    r10 = a02 * a21 - a01 * a22;
    r11 = a00 * a22 - a02 * a20;
    r12 = a02 * a10 - a00 * a12;
    r20 = a01 * a12 - a02 * a11;
    r21 = a02 * a10 - a00 * a12;
    r22 = a00 * a11 - a01 * a10;
    det = a00 * r00 + a01 * r01 + a02 * r02;

    if (__fabsf(det) < dat_epsilon__Q34nw4r3g3d6detail_8055E4C8)
        return 0;

    inv = 1.0f / det;
    s00 = a11 * a22 - a12 * a21;
    s01 = a02 * a21 - a01 * a22;
    s02 = a01 * a12 - a02 * a11;
    s10 = a12 * a20 - a10 * a22;
    s11 = a00 * a22 - a02 * a20;
    s12 = a02 * a10 - a00 * a12;
    s20 = a10 * a21 - a11 * a20;
    s21 = a01 * a20 - a00 * a21;
    s22 = a00 * a11 - a01 * a10;

    out[0] = s00 * inv;
    out[1] = s01 * inv;
    out[2] = s02 * inv;
    out[4] = s10 * inv;
    out[5] = s11 * inv;
    out[6] = s12 * inv;
    out[8] = s20 * inv;
    out[9] = s21 * inv;
    out[10] = s22 * inv;
    return 1;
}

void fn_803270EC(int arg0) {
    lbl_80557C50 = arg0;
}

unsigned long fn_803270F4(void)
{
    return lbl_80557C50;
}

unsigned long fn_803270FC(void) {
    return lbl_80557C50 + 0x1800;
}

unsigned long fn_80327108(void)
{
    return lbl_80557C50;
}

unsigned long fn_80327110(void)
{
    return lbl_80557C50;
}

unsigned long fn_80327118(void)
{
    return lbl_80557C50;
}

