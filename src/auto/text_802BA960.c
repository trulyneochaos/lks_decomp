// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float a, b, c, d; } Vec4f;
typedef struct {
    char pad0[4];
    int f4;
    int f8;
    char pad1[0x8];
    int f14;
    int f18;
    char pad2[0x8];
    char x24[0x1c];
    char x40[0x5c];
    float f9c;
    unsigned int idx;
    float tbl[32];
} Unk802BA960;

extern float lbl_8055D8D4;
extern float lbl_8055D8E4;
extern double lbl_8055D8E8;
extern void fn_802E87A0(void);
extern void fn_8018A8E4(void);
extern void fn_801AD38C(void *);
extern void fn_801AD52C(void *, float, float, float);
extern void fn_801AD530(void *, float, float, float);
extern void fn_801AD418(void *, int);
extern void fn_802B97FC(void *, int, int, int, int);
extern void fn_802B9810(void *, int, int, void *);

void fn_802BA960(Unk802BA960 *self, Vec4f *color)
{
    char m1[0xc0];
    char m2[0xc0];
    Vec4f c1, c2;
    float a, b;
    float w, z, y, x;
    float w2, z2, y2, x2;
    unsigned int i;
    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(m1);
    i = self->idx + 1;
    self->idx = i;
    a = self->tbl[i & 31];
    i = i + 1;
    self->idx = i;
    b = self->tbl[i & 31];
    fn_801AD52C(m1, b, a, 0.0f);
    fn_801AD530(m1, 1.0f, 1.0f, 0.0f);
    fn_801AD418(m1, 30);
    fn_802B97FC(self->x24, 255, 255, 255, 255);
    x = color->a;
    y = color->b;
    z = color->c;
    w = color->d;
    c1.a = x;
    c1.b = y;
    c1.c = z;
    c1.d = w;
    fn_802B9810(self->x24, self->f4, self->f14, &c1);
    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(m2);
    i = self->idx + 1;
    self->idx = i;
    a = self->tbl[i & 31];
    fn_801AD52C(m2, a, self->f9c * 0.5, 0.0f);
    fn_801AD530(m2, 0.0f, 0.0f, 0.0f);
    fn_801AD418(m2, 30);
    fn_802B97FC(self->x40, 255, 255, 255, 255);
    x2 = color->a;
    y2 = color->b;
    z2 = color->c;
    w2 = color->d;
    c2.a = x2;
    c2.b = y2;
    c2.c = z2;
    c2.d = w2;
    fn_802B9810(self->x40, self->f8, self->f18, &c2);
}
