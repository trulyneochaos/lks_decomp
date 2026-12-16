// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct Vec { float x, y, z; } Vec;

typedef struct {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
    float unk_20;
    int unk_24;
    int unk_28;
    int unk_2c;
    int unk_30;
    int unk_34;
    int unk_38;
} Hit_802C2CF4;

extern char *fn_80059AB4(void);
extern char *fn_80095E60(void);
extern void fn_803100F8(void *, float *);
extern char lbl_804D846C[];
extern float lbl_8055D9E4, lbl_8055D9B0, lbl_8055D9E8, lbl_8055D9F0;
extern float lbl_8055D9EC, lbl_8055D9F4, lbl_8055D9A4, lbl_8055D9F8;
extern float lbl_8055D9A8, lbl_805556C0;
extern float fn_80089CB8(void *);
extern double tan(double);
extern int fn_80058E8C(void *, void *);
extern void PSVECNormalize(const Vec *, Vec *);
extern void PSVECCrossProduct(const Vec *, const Vec *, Vec *);
extern void fn_800E7618(void *);
extern void *fn_800651A8(void);
extern int fn_800FC3CC(void *, void *, void *, void *);
void fn_802C2CF4(Vec *out, int a, Vec *pos, int d)
{
    Hit_802C2CF4 hit;
    Vec fwd, right, up, c1, c2, tmp;
    float ang, dy, len, s, t, tt;
    void *v;

    fn_80059AB4();
    v = (void *)((char *)fn_80095E60() + 0x9c);
    tt = *(float *)((char *)v + 0x20);
    fn_803100F8(&v, &fwd.x);
    ang = lbl_8055D9E4;
    if (lbl_804D846C[0x3c]) {
        ang *= lbl_8055D9B0;
    }
    pos->y = pos->y - lbl_8055D9E8 + lbl_8055D9F0;
    pos->x = (pos->x - ang) * lbl_8055D9EC;
    pos->y *= lbl_8055D9EC;
    s = lbl_8055D9F4;
    fn_80059AB4();
    len = fn_80089CB8((char *)fn_80095E60() + 0x9c) * s;
    t = lbl_8055D9A4 / ang;
    dy = -pos->x * t;
    tt = -pos->y * t;
    ang = (float)tan(len);
    if (ang != lbl_8055D9A8) {
        dy *= ang;
        tt *= ang;
    }
    fn_80059AB4();
    fn_80058E8C((char *)fn_80095E60() + 0x1614, &tmp.x);
    fwd.x -= tmp.x;
    fwd.y -= tmp.y;
    fwd.z -= tmp.z;
    PSVECNormalize(&fwd, &fwd);
    c1.x = lbl_8055D9A8;
    c1.y = lbl_8055D9A4;
    c1.z = lbl_8055D9A8;
    PSVECCrossProduct(&fwd, &c1, &c2);
    PSVECCrossProduct(&fwd, &c2, &c1);
    right.x = c2.x * dy + c1.x * tt + fwd.x;
    right.y = c2.y * dy + c1.y * tt + fwd.y;
    right.z = c2.z * dy + c1.z * tt + fwd.z;
    PSVECNormalize(&right, &right);
    up.x = right.x * lbl_8055D9F8;
    up.y = right.y * lbl_8055D9F8;
    up.z = right.z * lbl_8055D9F8;
    tmp.x = up.x + fwd.x;
    tmp.y = up.y + fwd.y;
    tmp.z = up.z + fwd.z;
    pos->x = tmp.x;
    pos->y = tmp.y;
    pos->z = tmp.z;
    fn_800E7618(&hit);
    hit.unk_00 = 1;
    hit.unk_04 = 1;
    hit.unk_08 = lbl_805556C0;
    if (fn_800FC3CC(*(void **)((char *)fn_800651A8() + 0xda8), &fwd, pos, &hit)) {
        *out = *(Vec *)((char *)&hit + 0x24);
    }
}
