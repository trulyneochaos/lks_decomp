// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
#pragma cplusplus on
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(Vec3 *);
};
extern "C" {
extern char *fn_80122A28(void *, int, int);
extern void fn_802651E4(Vec3 *, void *);
extern void fn_80113814(void *, Vec3 *);
extern void fn_80265200(void *, Vec3 *);
extern void fn_8026380C(void *, float);
}

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_80122A28(void *, int, int);
extern void fn_802651E4(float *, void *);
extern void fn_80113814(void *, float *);
extern void fn_80265200(void *, float *);
extern void fn_8026380C(void *, float);
extern char *lbl_804786E8[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern float lbl_8055CC20;
int fn_8026DF8C(int *self, int a2)
{
    char *r;
    char *o;
    float f;
    float a[3], b[3], c[3], d[3], e[3], g[3];
    r = fn_80122A28(self, a2, 2);
    o = r;
    if (r != 0) o = r - 0xc;
    if (o == 0) return 0;
    ((void (**)(void *, float *))*(void ***)o)[6](o, a);
    fn_802651E4(b, o);
    c[0] = a[0]; c[1] = *(float *)(o + 0x3dc); c[2] = a[2];
    fn_80113814(o, c);
    d[0] = b[0]; d[1] = *(float *)(o + 0x3dc); d[2] = b[2];
    fn_80265200(o, d);
    if (self[0] == 1) {
        f = ((float *)self)[1];
    } else {
        char *names[4];
        char buf[0x40];
        names[0] = lbl_804786E8[0]; names[1] = lbl_804786E8[1];
        names[2] = lbl_804786E8[2]; names[3] = lbl_804786E8[3];
        sprintf(buf, lbl_8049D6D8, names[self[0]]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055CC20;
    }
    fn_8026380C(o, f);
    ((void (**)(void *, float *))*(void ***)o)[6](o, e);
    g[0] = e[0]; g[1] = a[1]; g[2] = e[2];
    fn_80113814(o, g);
    fn_80265200(o, b);
    return 1;
}
