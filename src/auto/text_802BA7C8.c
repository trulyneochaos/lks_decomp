// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { union { float f[4]; struct { float x, y, z, w; }; }; } Vec4;
typedef struct { struct { float x, y, z, w; }; } V4f;
typedef struct {
    char pad0[4];
    int a4;
    int a8;
    char padc[8];
    int a14;
    int a18;
    char pad1c[8];
    char c24[0x1c];
    char c40[0x5c];
    float f9c;
    int idx;
    float ring[32];
} Obj;

extern void fn_802E87A0(void);
extern void fn_8018A8E4(void);
extern void fn_801AD38C(void*);
extern void fn_801AD52C(void*, float, float, float);
extern void fn_801AD530(void*, float, float, float);
extern void fn_801AD418(void*, int);
extern void fn_802B97FC(void*, int, int, int, int);
extern void fn_802B9810(void*, int, int, Vec4*);
void fn_802BA7C8(Obj* self, Vec4* v)
{
    char s1[0xc0];
    char s2[0xc0];
    float a, b;
    Vec4 t1, t2;

    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(s1);
    a = self->ring[(++self->idx) & 31];
    b = self->ring[(++self->idx) & 31];
    fn_801AD52C(s1, b, a, 1.0f);
    fn_801AD530(s1, 4.0f, 4.0f, 1.0f);
    fn_801AD418(s1, 30);
    fn_802B97FC(self->c24, 255, 255, 255, 115);
    t1.x = v->x;
    t1.y = v->y;
    t1.z = v->z;
    t1.w = v->w;
    fn_802B9810(self->c24, self->a4, self->a14, &t1);
    fn_802E87A0();
    fn_8018A8E4();
    fn_801AD38C(s2);
    a = 0.04 * self->f9c;
    b = self->ring[(++self->idx) & 31];
    fn_801AD52C(s2, b, a, 1.0f);
    fn_801AD530(s2, 1.0f, 1.0f, 1.0f);
    fn_801AD418(s2, 30);
    fn_802B97FC(self->c40, 255, 255, 255, 255);
    t2.x = v->x;
    t2.y = v->y;
    t2.z = v->z;
    t2.w = v->w;
    fn_802B9810(self->c40, self->a8, self->a18, &t2);
}
