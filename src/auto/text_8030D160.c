// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef float Mtx34[3][4];

extern void fn_8004CCE0(Vec *out, float, float, float);
extern int fn_8030D04C(void *self);
extern int fn_8030CF08(void *self, int idx);
extern void *fn_80336EEC(void *self, int idx);
extern int fn_8030D0D4(void *p);
extern int fn_80127288(void *p);
extern void fn_8030C7CC(Vec *out, char *a, char *b);
extern float fn_800A8D58(float);
extern void PSVECNormalize(Vec *dst, const Vec *src);
extern void PSVECCrossProduct(const Vec *a, const Vec *b, Vec *out);
extern float fn_8030C9E0(void *p, int i);
extern void fn_8030CCD8(Mtx34 *m, Vec *a, Vec *b, Vec *c, float s1, float s2, float s3);
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(Mtx34 *m);
extern char lbl_8048B1EC[];
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float lbl_8055E3F4;

void fn_8030D160(Mtx34 *m, char *cur, int flag, int pad, int idx, void *unk7, int idx2)
{
    Vec w;
    Vec v;
    Vec v2;
    int p;
    int i;
    int *obj;
    int j;
    int k;

    fn_8004CCE0(&v, -*(float *)(cur + 0xc), -*(float *)(cur + 0x1c), -*(float *)(cur + 0x2c));
    p = fn_8030D04C(unk7);
    i = fn_8030CF08(&p, idx2);
    if (i >= 0) {
        obj = (int *)fn_80336EEC(unk7, idx2);
        j = fn_8030D0D4(&obj);
        if (j != 0) {
            k = fn_80127288(&j);
            fn_8030C7CC(&w, cur + i * 0x30, cur + k * 0x30);
        } else {
            w.x = *(float *)(cur + i * 0x30 + 0x4);
            w.y = *(float *)(cur + i * 0x30 + 0x14);
            w.z = *(float *)(cur + i * 0x30 + 0x24);
        }
    } else {
        w.x = *(float *)(cur + i * 0x30 + 0x4);
        w.y = *(float *)(cur + i * 0x30 + 0x14);
        w.z = *(float *)(cur + i * 0x30 + 0x24);
    }
    if (!(fn_800A8D58(v.x) < lbl_8055E3F4 && fn_800A8D58(v.y) < lbl_8055E3F4 &&
          fn_800A8D58(v.z) < lbl_8055E3F4)) {
        PSVECNormalize(&v, &v);
        PSVECCrossProduct(&w, &v, &v2);
        if (!(fn_800A8D58(v2.x) < lbl_8055E3F4 && fn_800A8D58(v2.y) < lbl_8055E3F4 &&
              fn_800A8D58(v2.z) < lbl_8055E3F4)) {
            PSVECNormalize(&v2, &v2);
            PSVECCrossProduct(&v, &v2, &w);
            if (flag) {
                float s = fn_8030C9E0(cur + i * 0x30, 0);
                fn_8030CCD8(m, &v2, &w, &v, s, s, s);
            } else {
                float a = fn_8030C9E0(cur + i * 0x30, 0);
                float b = fn_8030C9E0(cur + i * 0x30, 1);
                float c = fn_8030C9E0(cur + i * 0x30, 2);
                fn_8030CCD8(m, &v2, &w, &v, a, b, c);
            }
            return;
        }
    }
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048B1EC, 0x36f, lbl_8048B1EC + 0xb8);
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(m);
}
