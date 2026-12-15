// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { float x, y, z; } Vec;

typedef struct Self {
    char pad0[4];
    unsigned char flag;
    char pad1[7];
    float f_c;
    float f_10;
    char pad2[0xc];
    float f_20;
    float f_24;
    float f_28;
    Vec dir;
    float f_38;
    float f_3c;
    unsigned char grow;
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
void fn_80098308(Self *self, Vec *other)
{
    Vec v;
    Vec w;
    Vec c;
    float d;
    unsigned char *flag;

    flag = &self->flag;
    *flag = 0;
    self->dir.x = lbl_8055904C - lbl_80559058 * fn_8007231C();
    self->dir.y = lbl_8055904C * fn_8007231C();
    self->dir.z = lbl_80559058 * fn_8007231C();
    fn_80072780(&self->dir, self + 0x20);
    self->f_10 = lbl_8055905C;
    self->f_c = lbl_80559060;
    self->f_38 = lbl_80559064 + lbl_80559068 * fn_8007231C();
    if (self->grow == 0)
        self->f_3c = self->f_38 - lbl_80559030 * self->f_c;
    else
        self->grow = 0;
    if (fn_8008F64C(&self->dir) <= lbl_8055904C || fn_8008F64C(other) <= lbl_8055904C)
        return;
    v = self->dir;
    w = *other;
    v.y = lbl_80559000;
    w.y = lbl_80559000;
    PSVECNormalize(&v, &v);
    PSVECNormalize(&w, &w);
    d = v.x * w.x + v.y * w.y + v.z * w.z;
    if (d > lbl_8055906C) {
        PSVECCrossProduct(&v, &w, &c);
        if (c.y > lbl_80559000)
            *flag = 1;
        else
            *flag = 0;
    } else if (d < lbl_80559070) {
        *flag = (fn_8012EDDC() & 1) + 2;
    } else {
        *flag = 0;
    }
}
