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

struct Cvt { u32 u; u32 u2; };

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
    float ww, yy, f1, f2, f3, s;
    struct { u32 u; u32 u2; } cvt;
    Frame f;
    void *p;
    int i;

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
    *(u32 *)&f.a[0] = *(u32 *)p;
    fn_8008D38C(&f.x, (char *)obj + 0x58, &f.a[0]);
    f.y = f.y - lbl_805591C0;
    f3 = lbl_80559160;
    f1 = lbl_80559150;
    f2 = f3 + f1;
    c = (int)(lbl_805591CC * obj->unk6c);
    cvt.u = 0x43300000;
    cvt.u2 = (a - 1) ^ 0x80000000;
    ww = (*(double *)&cvt - lbl_80559190) * lbl_805591C8;
    yy = ww + lbl_805591C8;
    s = lbl_8055917C * (lbl_805591C4 * obj->unk70);
    *(float *)&f.e[0] = f3;
    *(float *)&f.b[0] = ww;
    *(float *)&f.c[0] = yy;
    *(float *)&f.d[0] = f2;
    i = 200 - b * 10;
    if (i < 0) {
        i = 0;
    }
    if (i > 255) {
        i = 255;
    }
    f.a[0] = obj->unk74;
    f.a[1] = obj->unk75;
    f.a[2] = obj->unk76;
    f.a[3] = i;
    f.a[0] = lbl_805591B8;
    f.a[1] = lbl_805591B9;
    f.a[2] = lbl_805591BA;
    f.a[3] = lbl_805591BB;
    f.a[0] = lbl_805591BC;
    f.a[1] = lbl_805591BD;
    f.a[2] = lbl_805591BE;
    f.a[3] = lbl_805591BF;
    GXSetTevKColor(0, *(GXColor *)f.a);
    GXSetTevKColor(1, *(GXColor *)f.a);
    GXSetTevKColor(2, *(GXColor *)f.a);
    GXBegin(0x80, 0, 4);
    fn_8009E120(f.x - s, f.y - s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = (u8)i;
    *(volatile float *)0x80000000 = *(float *)&f.b[0];
    *(volatile float *)0x80000000 = *(float *)&f.e[0];
    fn_8009E120(f.x + s, f.y - s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = (u8)i;
    fn_8009E130(*(float *)&f.c[0], *(float *)&f.e[0]);
    fn_8009E120(f.x + s, f.y + s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = (u8)i;
    fn_8009E130(*(float *)&f.c[0], *(float *)&f.d[0]);
    fn_8009E120(f.x - s, f.y + s);
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = 0xff;
    *(volatile u8 *)0xCC008000 = (u8)i;
    *(volatile float *)0x80000000 = *(float *)&f.b[0];
    *(volatile float *)0x80000000 = *(float *)&f.d[0];
}
