// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float v[4]; } Vec4;
typedef struct {
    int unk_0x0;
    int unk_0x4;
    int unk_0x8;
    int unk_0xC;
    int unk_0x10;
    int unk_0x14;
    int unk_0x18;
    char pad1C[0x8];
    char unk_0x24[0x1C];
    char unk_0x40[0x5C];
    float unk_0x9C;
    int unk_0xA0;
    float unk_0xA4[32];
} Unk802BA498;

extern const float lbl_8055D8D4;
extern const float lbl_8055D8E4;
extern const double lbl_8055D8E8;

extern void fn_802E87A0(void);
extern void fn_8018A8E4(void);
extern void fn_801AD38C(void*);
extern void fn_801AD52C(void*, float, float, float);
extern void fn_801AD530(void*, float, float, float);
extern void fn_801AD418(void*, int);
extern void fn_802B97FC(void*, int, int, int, int);
extern void fn_802B9810(void*, int, int, Vec4*);

static inline Vec4 copyVec4(Vec4 v)
{
    return v;
}

static inline void copyMemberVec4(Vec4* dst, const Vec4* src)
{
    dst->v[0] = src->v[0];
    dst->v[1] = src->v[1];
    dst->v[2] = src->v[2];
    dst->v[3] = src->v[3];
}

void fn_802BA498(Unk802BA498* self, Vec4* color)
{
    char m1[0xc0];
    char m2[0xc0];
    Vec4 c1, c2;
    float a, b;
    float f0, f1, f2, f3;

    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(m1);
    a = self->unk_0xA4[(++self->unk_0xA0) & 31];
    b = self->unk_0xA4[(++self->unk_0xA0) & 31];
    fn_801AD52C(m1, b, a, lbl_8055D8D4);
    fn_801AD530(m1, lbl_8055D8E4, lbl_8055D8E4, lbl_8055D8D4);
    fn_801AD418(m1, 30);
    fn_802B97FC(self->unk_0x24, 255, 255, 255, 26);
    f3 = color->v[0];
    f2 = color->v[1];
    f1 = color->v[2];
    f0 = color->v[3];
    c1.v[0] = f3;
    c1.v[1] = f2;
    c1.v[2] = f1;
    c1.v[3] = f0;
    fn_802B9810(self->unk_0x24, self->unk_0x4, self->unk_0x14, &c1);
    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(m2);
    a = (float)(lbl_8055D8E8 * self->unk_0x9C);
    b = self->unk_0xA4[(++self->unk_0xA0) & 31];
    fn_801AD52C(m2, b, a, lbl_8055D8D4);
    fn_801AD530(m2, lbl_8055D8D4, lbl_8055D8D4, lbl_8055D8D4);
    fn_801AD418(m2, 30);
    fn_802B97FC(self->unk_0x40, 255, 255, 255, 255);
    f3 = color->v[0];
    f2 = color->v[1];
    f1 = color->v[2];
    f0 = color->v[3];
    c2.v[0] = f3;
    c2.v[1] = f2;
    c2.v[2] = f1;
    c2.v[3] = f0;
    fn_802B9810(self->unk_0x40, self->unk_0x8, self->unk_0x18, &c2);
}
