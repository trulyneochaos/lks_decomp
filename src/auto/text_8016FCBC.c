// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;

typedef struct {
    float x, y, z;
} Vec;

extern void *fn_80059AB4(void);
extern void *fn_8016FEB0(void *);
extern void fn_8016F7A0(void *, float *, float *, float *, float *);
extern float fn_80093A7C(void *, void *);
extern void *fn_80186BE4(void);
extern void fn_8004CCE0(float *, float, float, float);
extern void *fn_801870AC(void *, int);
extern char lbl_804DE6B8[];
extern float lbl_8055AEA4;
extern float lbl_8055AEA8;
extern void *fn_80095E60(void *);
extern void fn_80058E50(void *, float *);
extern void fn_80058C0C(void *, int);
extern void fn_800591A4(void *, float *);
extern void fn_80059070(void *, float *);
extern void fn_80095A38(void *, void *, int);
extern void fn_800592C4(void *, float);
extern void fn_80058E8C(void *, float *);
extern void fn_80058F20(void *, float *);
extern void fn_80183674(void *, float *);
extern void fn_8018354C(void *, float *);
extern void fn_80183F00(void *, float);
int fn_8016FCBC(char *self, int arg)
{
    float v[0x16];
    float a, b, c, d;
    void *ctx;
    void *obj;
    float y;
    void *g;
    float *p;
    void *o;
    float t[3];
    float out[3];
    short id;
    void *amt;

    if (arg != 3) {
        return 0;
    }
    ctx = fn_80059AB4();
    id = (short)(int)fn_8016FEB0(self);
    amt = fn_8016FEB0(self + 0x8);
    obj = fn_8016FEB0(self + 0x10);
    fn_8016F7A0(amt, &a, &b, &c, &d);
    g = lbl_804DE6B8;
    y = fn_80093A7C(ctx, obj);
    p = fn_80186BE4();
    fn_8004CCE0(v, lbl_8055AEA4, lbl_8055AEA4, lbl_8055AEA4);
    p = fn_801870AC(p, id);
    if (p != 0) {
        (*(void (**)(float *, float *))(*(char **)p + 0x30))(p, v);
        v[1] += d;
    }
    o = fn_80095E60(ctx);
    fn_80058E50(o, v);
    fn_80058C0C(o, 0);
    fn_800591A4(o, t);
    t[1] = y;
    fn_80059070(o, t);
    switch ((int)amt) {
    case 0:
        fn_80095A38(ctx, o, 0);
        break;
    case 1:
        fn_80095A38(ctx, o, 0);
        break;
    }
    fn_800592C4(o, lbl_8055AEA8);
    fn_80058E8C(o, out);
    fn_80058F20(o, t);
    fn_80183674(g, out);
    fn_8018354C(g, t);
    fn_80183F00(g, a);
    return 1;
}
