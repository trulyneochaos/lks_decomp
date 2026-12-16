// Code of main that had no source file yet: decomp.wtf gave it this one.
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct { u8 r, g, b, a; } GXColor;

typedef struct {
    u8 pad[0x54];
    void *unk54;
    char unk58[0xc];
    int unk64;
    int unk68;
    float unk6c;
    float unk70;
    u8 unk74;
    u8 unk75;
    u8 unk76;
} Obj;

extern float lbl_80559160;
extern float lbl_80559150;
extern float lbl_8055917C;
extern double lbl_80559190;
extern u8 lbl_805591B8;
extern u8 lbl_805591B9;
extern u8 lbl_805591BA;
extern u8 lbl_805591BB;
extern u8 lbl_805591BC;
extern u8 lbl_805591BD;
extern u8 lbl_805591BE;
extern u8 lbl_805591BF;
extern float lbl_805591C0;
extern float lbl_805591C4;
extern float lbl_805591C8;
extern float lbl_805591CC;

extern void GXSetTevKColor(int, GXColor);
extern void GXBegin(int, int, int);
extern void fn_8008D38C(void *, void *, void *);
extern void fn_8009E120(float, float);
extern void fn_8009E130(float, float);
// split_file divides it into the game's real files (file_status shows its range).

void fn_8009E140(Obj *obj)
{
    int a, b, c;
    void *p;
    u8 col0[4], col1[4], col2[4];
    float s, ww, xx, yy, zz;
    float f1, f2, f3;
    struct { void *p; u32 u; } cvt;
    float *p34 = (float *)0x34;
    float *p38 = (float *)0x38;

    if (obj->unk6c == lbl_80559160) {
        return;
    }
    a = obj->unk64;
    b = obj->unk68;
    if (a < 1) {
        a = 1;
    }
    if (a > 15) {
        a = 15;
    }
    if (b < 0) {
        b = 0;
    }
    if (b > a) {
        b = a;
    }
    p = obj->unk54;
    *(u32 *)0x14 = *(u32 *)p;
    fn_8008D38C((char *)obj + 0x58, (char *)0x14, (char *)0x34);
    *p38 = *p38 - lbl_805591C0;
    c = (int)(lbl_805591CC * obj->unk6c);
    f3 = lbl_80559160;
    f1 = lbl_80559150;
    f2 = f3 + f1;
    if (c < 0) {
        c = 0;
    }
    if (c > 255) {
        c = 255;
    }
    cvt.p = p34;
    xx = cvt.u - lbl_80559190;
    ww = xx * lbl_805591C8;
    yy = ww + lbl_805591C8;
    s = lbl_8055917C * (lbl_805591C4 * obj->unk70);
    zz = f3;
    col0[0] = obj->unk74;
    col0[1] = obj->unk75;
    col0[2] = obj->unk76;
    col0[3] = c;
    col2[0] = lbl_805591B8;
    col2[1] = lbl_805591B9;
    col2[2] = lbl_805591BA;
    col2[3] = lbl_805591BB;
    col0[0] = lbl_805591BC;
    col0[1] = lbl_805591BD;
    col0[2] = lbl_805591BE;
    col0[3] = lbl_805591BF;
    (void)ww; (void)xx; (void)yy; (void)zz;
    (void)col0; (void)col1; (void)col2; (void)s; (void)f1; (void)f2;
}
