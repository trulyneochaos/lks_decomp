// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3 __attribute__((aligned(8)));

typedef float V2SF __attribute__((mode(V2SF)));

typedef struct {
    unsigned char pad0[0x4];
    int unk4;
    unsigned char pad[0x4a4];
    unsigned char unk4a8;
    unsigned char unk4a9;
    unsigned char unk4aa;
    unsigned char unk4ab;
    unsigned char unk4ac;
} Unk800A95DC;

extern float sqrtf(float);
extern float __fabsf(float);
extern float lbl_80559310;
extern float lbl_80559314;
extern float lbl_80559318;
extern float lbl_8055931c;
extern float lbl_80559320;
extern float lbl_80559324;
extern int fn_800A8898();
extern void fn_800A8F2C();
extern void fn_800A8F98();
extern void PSVECNormalize(const void *, void *);
extern void PSVECCrossProduct(const void *, const void *, void *);
void fn_800A95DC(Unk800A95DC *self)
{
    float v1[4];
    float v2[4];
    float v3[4];
    float d[4];
    float dy2, dx2;
    int a;
    int b;
    int old;
    int type;

    fn_800A8898(self + 1);
    fn_800A8F2C(v1, (char *)self + 8, 0);
    fn_800A8F98(v2, (char *)self + 8, 0);
    a = 0;
    b = 0;
    d[0] = v1[0] * v1[0] + v1[1] * v1[1] + v1[2] * v1[2];
    d[1] = v2[0] * v2[0] + v2[1] * v2[1] + v2[2] * v2[2];
    if (lbl_80559310 >= d[0]) {
        if (d[1] >= lbl_80559314 && lbl_80559310 + 1.0f > d[1]) {
            a = 1;
        }
        if (d[1] >= lbl_80559318 && lbl_80559310 >= d[1]) {
            b = 1;
        }
    }
    fn_800A8F98(v3, (char *)self + 8, 3);
    d[0] = v2[0] - v3[0];
    d[1] = v2[1] - v3[1];
    dy2 = __fabsf(d[0]);
    dx2 = __fabsf(d[1]);
    if (dy2 < lbl_80559318)
        dy2 = lbl_8055931c;
    if (dx2 < lbl_80559318)
        dx2 = lbl_8055931c;
    if (dx2 - dy2 < lbl_8055931c)
        dx2 = lbl_8055931c;
    if (dy2 - dx2 < lbl_8055931c)
        dy2 = lbl_8055931c;
    type = 0;
    if (dx2 > dy2) {
        if (d[1] > lbl_80559320)
            type = 1;
        if (d[1] < lbl_80559324)
            type = 2;
    } else {
        if (d[0] > lbl_80559320)
            type = 3;
        if (d[0] < lbl_80559324)
            type = 4;
    }
    if (a != 0 && type == 2) {
        self->unk4 = self->unk4 + 1;
    } else {
        self->unk4 = self->unk4 - 1;
        if (self->unk4 < 0)
            self->unk4 = 0;
    }
    old = self->unk4a8;
    self->unk4a8 = type;
    self->unk4a9 = 0;
    self->unk4aa = 0;
    self->unk4ab = 0;
    self->unk4ac = 0;
    if (type == 1 && old != type && b != 0)
        self->unk4a9 = 1;
    if (type == 2 && old != type && b != 0)
        self->unk4aa = 1;
    if (type == 3 && old != type && b != 0)
        self->unk4ab = 1;
    if (type == 4 && old != type && b != 0)
        self->unk4ac = 1;
}
