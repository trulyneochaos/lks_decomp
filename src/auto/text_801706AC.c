// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef float f32x2 __attribute__((vector_size(8)));
static inline f32x2 vec2sub(f32x2 a, f32x2 b) { return a - b; }
typedef struct { V3 v; float w; } V4;

extern void *fn_802CC0A0(void);
extern int fn_8016FEB0(void *);
extern void fn_802D4D88(void *, void *, int);
extern void *fn_80059AB4(void);
extern void *fn_80095E60(void *);
extern void fn_8018371C(void *, void *);
extern void fn_8018354C(void *, void *);
extern void fn_80183674(void *, void *);
extern void fn_80183F00(void *, float);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern void fn_801844B0(void *, float, float, float, int);
extern void fn_802D3DB0(void *, void *, void *, void *);
extern void fn_800592C4(void *, float);
extern void fn_80058F20(void *, void *);
extern void fn_80058E8C(void *, void *);
extern char lbl_804DE6B8[];
extern float lbl_8055AEB4;
extern float lbl_8055AEB8;
extern float lbl_8055AEA8;
int fn_801706AC(char *self, int arg)
{
    float c[0x12];
    V4 a;
    V4 tmp;
    V4 b;
    float out[3];
    float v[3];
    void *h;
    void *g;
    void *o;
    float f;
    int st;

    if (arg != 1) {
        return 0;
    }
    h = fn_802CC0A0();
    fn_802D4D88(c, (char *)h + 0x2b0, fn_8016FEB0(self));
    h = fn_80059AB4();
    o = fn_80095E60(h);
    g = lbl_804DE6B8;
    fn_8018371C(g, &a);
    switch (*(int *)c) {
    case 1:
        fn_8018354C(g, &tmp);
        fn_80183674(g, &b);
        fn_80183F00(g, c[0x11]);
        break;
    case 2:
        v[0] = a.v.x - b.v.x;
        v[1] = a.v.y - b.v.y;
        v[2] = a.v.z - b.v.z;
        f = a.w;
        fn_80183674(g, &b);
        fn_801844B0(g, f, Atan2FIdx__Q24nw4r4mathFff(v[0], v[1]) * lbl_8055AEB4, lbl_8055AEB8, 1);
        fn_80183F00(g, c[0x11]);
        break;
    }
    fn_8018371C(g, &a);
    b.v = a.v;
    fn_802D3DB0((char *)fn_80059AB4() + 0x24bc, h, c, &b);
    fn_800592C4(o, lbl_8055AEA8);
    if (*(int *)c >= 6 && *(int *)c < 8) {
        fn_80058F20(o, out);
        fn_80058E8C(o, &tmp);
        fn_8018354C(g, out);
        fn_80183674(g, &tmp);
        fn_80183F00(g, c[0x11]);
    }
    return 1;
}
