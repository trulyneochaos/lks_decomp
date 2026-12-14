// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float a, b, c, d; } Vec4f;
typedef struct { float v[4]; } Arr4f;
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
} Unk802BA630;

extern void fn_802E87A0(void);
extern void fn_8018A8E4(void);
extern void fn_801AD38C(void *);
extern void fn_801AD52C(void *, float, float, float);
extern void fn_801AD530(void *, float, float, float);
extern void fn_801AD418(void *, int);
extern void fn_802B97FC(void *, int, int, int, int);
extern void fn_802B9810(void *, int, int, void *);
void fn_802BA630(Unk802BA630 *self, Vec4f *color)
{
    char m1[0xc0];
    char m2[0xc0];
    Vec4f c1, c2;
    float t0, t1, t2, t3;
    float a, b;
    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(m1);
    b = self->tbl[(++self->idx) & 31];
    a = self->tbl[(++self->idx) & 31];
    fn_801AD52C(m1, a, b, 0.0f);
    fn_801AD530(m1, 1.0f, 1.0f, 0.0f);
    fn_801AD418(m1, 30);
    fn_802B97FC(self->x24, 255, 255, 255, 65);
    t3 = color->a;
    t2 = color->b;
    t1 = color->c;
    t0 = color->d;
    c1.a = t3;
    c1.b = t2;
    c1.c = t1;
    c1.d = t0;
    fn_802B9810(self->x24, self->f4, self->f14, &c1);
    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(m2);
    a = self->tbl[(++self->idx) & 31];
    fn_801AD52C(m2, a, self->f9c * 0.5, 0.0f);
    fn_801AD530(m2, 0.0f, 0.0f, 0.0f);
    fn_801AD418(m2, 30);
    fn_802B97FC(self->x40, 255, 255, 255, 255);
    t0 = color->a;
    t1 = color->b;
    t2 = color->c;
    t3 = color->d;
    c2.a = t0;
    c2.b = t1;
    c2.c = t2;
    c2.d = t3;
    fn_802B9810(self->x40, self->f8, self->f18, &c2);
}
