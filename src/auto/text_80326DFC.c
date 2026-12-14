// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float __attribute__((vector_size(16), aligned(16))) vec4f;
typedef __attribute__((altivec(vector__))) float vf4;

#pragma paired on
extern unsigned long lbl_80557C50;
extern float dat_epsilon__Q34nw4r3g3d6detail_8055E4C8;

typedef struct { float x, y, z; } Vec;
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

