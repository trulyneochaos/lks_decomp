// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

typedef struct Self {
    char pad0[4];
    unsigned char flag;
    char pad1[7];
    float f_c;
    float f_10;
    char pad2[0x10];
    Vec dir;
    char pad3[4];
    char pad4[0x10];
    unsigned char grow;
    float f_38;
    float f_3c;
    unsigned char flag2;
} Self;

extern float fn_8007231C(void);
extern void fn_80072780(void *out, void *in);
extern unsigned int fn_8012EDDC(void);
extern float fn_8008F64C(const Vec *v);
extern void PSVECNormalize(const Vec *dst, Vec *src);
extern void PSVECCrossProduct(const Vec *a, const Vec *b, Vec *out);
extern const float lbl_80559000;
extern const float lbl_80559030;
extern const float lbl_8055904C;
extern const float lbl_80559058;
extern const float lbl_8055905C;
extern const float lbl_80559060;
extern const float lbl_80559064;
extern const float lbl_80559068;
extern const float lbl_8055906C;
extern const float lbl_80559070;
void fn_80098308(char *self, char *other)
{
    float v[3];
    float w[3];
    float d;
    float c[3];
    unsigned char *flag;

    flag = (unsigned char *)(self + 4);
    *flag = 0;
    *(float *)(self + 0x20) = lbl_8055904C - lbl_80559058 * fn_8007231C();
    *(float *)(self + 0x24) = lbl_8055904C * fn_8007231C();
    *(float *)(self + 0x28) = lbl_80559058 * fn_8007231C();
    fn_80072780(self + 0x2c, self + 0x20);
    *(float *)(self + 0x10) = lbl_8055905C;
    *(float *)(self + 0xc) = lbl_80559060;
    *(float *)(self + 0x38) = lbl_80559064 + lbl_80559068 * fn_8007231C();
    if (self[0x40] == 0)
        *(float *)(self + 0x3c) = *(float *)(self + 0x38) - lbl_80559030 * *(float *)(self + 0xc);
    else
        self[0x40] = 0;
    if (fn_8008F64C((Vec *)(self + 0x2c)) <= lbl_8055904C || fn_8008F64C((Vec *)other) <= lbl_8055904C)
        return;
    v[0] = *(float *)(self + 0x2c);
    v[1] = *(float *)(self + 0x30);
    v[2] = *(float *)(self + 0x34);
    w[0] = *(float *)(other + 0);
    w[1] = *(float *)(other + 4);
    w[2] = *(float *)(other + 8);
    v[1] = lbl_80559000;
    w[1] = lbl_80559000;
    PSVECNormalize((Vec *)v, (Vec *)v);
    PSVECNormalize((Vec *)w, (Vec *)w);
    d = v[0] * w[0] + v[1] * w[1] + v[2] * w[2];
    if (d > lbl_8055906C) {
        PSVECCrossProduct((Vec *)v, (Vec *)w, (Vec *)c);
        if (c[1] > lbl_80559000)
            *flag = 1;
        else
            *flag = 0;
    } else if (d < lbl_80559070) {
        *flag = (fn_8012EDDC() & 1) + 2;
    } else {
        *flag = 0;
    }
}
