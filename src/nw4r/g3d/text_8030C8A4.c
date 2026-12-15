// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef float Mtx34[3][4];

extern void fn_8004CCE0(Vec *out, float, float, float);
extern float fn_800A8D58(float);
extern void PSVECNormalize(Vec *dst, const Vec *src);
extern float fn_8030C9E0(void *p, int i);
extern void fn_8030CA78(Mtx34 m, const Vec *v);
extern void fn_8030CAAC(Mtx34 m, const Vec *v, float, float, float);
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(Mtx34 m);
extern char lbl_8048B1EC[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float lbl_8055E3F0;
extern float lbl_8055E3F4;

void fn_8030C8A4(Mtx34 m, void *cur, int flag, int pad, int idx)
{
    Vec v;
    float a, b, c;

    fn_8004CCE0(&v, *(float *)((char *)cur + 0x4) - lbl_8055E3F0,
                *(float *)((char *)cur + 0x14) - lbl_8055E3F0, lbl_8055E3F0);
    if (fn_800A8D58(v.x) < lbl_8055E3F4 && fn_800A8D58(v.y) < lbl_8055E3F4) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8048B1EC, 0x24f, lbl_8048B1EC + 0x11);
        MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(m);
        return;
    }
    PSVECNormalize(&v, &v);
    if (flag) {
        c = fn_8030C9E0((char *)cur + idx * 0x30, 0);
        fn_8030CA78(m, &v);
        (void)c;
        return;
    }
    a = fn_8030C9E0((char *)cur + idx * 0x30, 0);
    b = fn_8030C9E0((char *)cur + idx * 0x30, 1);
    c = fn_8030C9E0((char *)cur + idx * 0x30, 2);
    fn_8030CAAC(m, &v, a, b, c);
}
