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

typedef struct {
    u8 pad10[0x10];
    u8 a[4];
    u8 b[4];
    u8 c[4];
    u8 d[4];
    u8 e[4];
    float x;
    float y;
} Frame;

typedef struct { float x, y; } Vec2;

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
    GXColor col0, col1, col2;
    float s, ww, xx, yy, zz;
    float f1, f2, f3;
    struct { void *p; u32 u; } cvt;
    Vec2 v;
    u32 *p24 = (u32 *)0x24;
    u32 *p28 = (u32 *)0x28;
    u32 *p2c = (u32 *)0x2c;
    u32 *p30 = (u32 *)0x30;
    void *p;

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
    fn_8008D38C((char *)obj + 0x58, (void *)0x14, &v);
    v.y = v.y - lbl_805591C0;
    f3 = lbl_80559160;
    f1 = lbl_80559150;
    f2 = f3 + f1;
    c = (int)(lbl_805591CC * obj->unk6c);
    cvt.p = &v;
    xx = cvt.u - lbl_80559190;
    ww = xx * lbl_805591C8;
    yy = ww + lbl_805591C8;
    s = lbl_8055917C * (lbl_805591C4 * obj->unk70);
    zz = f3;
    c = 200 - b * 10;
    if (c < 0) {
        c = 0;
    }
    if (c > 255) {
        c = 255;
    }
    *p28 = (u32)f3;
    *p24 = *(u32 *)&ww;
    *p2c = *(u32 *)&yy;
    *p30 = *(u32 *)&f2;
    col1.r = obj->unk74;
    col1.g = obj->unk75;
    col1.b = obj->unk76;
    col1.a = c;
    GXSetTevKColor(0, col1);
    GXSetTevKColor(1, col1);
    GXSetTevKColor(2, col1);
    col2.r = lbl_805591B8;
    col2.g = lbl_805591B9;
    col2.b = lbl_805591BA;
    col2.a = lbl_805591BB;
    col0.r = lbl_805591BC;
    col0.g = lbl_805591BD;
    col0.b = lbl_805591BE;
    col0.a = lbl_805591BF;
    GXBegin(0x80, 0, 4);
    fn_8009E120(v.x - s, v.y - s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 200;
    *(volatile u32 *)0x80000000 = *p24;
    *(volatile u32 *)0x80000000 = *p28;
    fn_8009E120(v.x + s, v.y - s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 200;
    fn_8009E130(*(float *)p2c, *(float *)p28);
    fn_8009E120(v.x + s, v.y + s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 200;
    fn_8009E130(*(float *)p2c, *(float *)p30);
    fn_8009E120(v.x - s, v.y + s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 200;
    *(volatile u32 *)0x80000000 = *p24;
    *(volatile u32 *)0x80000000 = *p30;
    (void)zz; (void)col2; (void)col0;
}
