// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern float fn_800A8D58(float x);
extern void PSVECNormalize(float *a, float *b);
extern void PSVECCrossProduct(float *a, float *b, float *c);
extern float fn_8030C9E0(char *v, int type);
extern void fn_8030CCD8(char *m, float *a, float *b, float *c, float s1, float s2, float s3);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(char *m);
extern float lbl_8055E3F4;
extern char lbl_8048B1EC[];
extern char lbl_8048B1EC_46[];
void fn_8030CAE8(char *self, char *player, int flag, void *u4, void *u5, void *u6, void *u7, int idx)
{
    float a[3];
    float b[3];
    float c[3];
    float d[3];

    fn_8004CCE0(a, *(float *)(self + 4), *(float *)(self + 0x14), *(float *)(self + 0x24));
    fn_8004CCE0(b, -*(float *)(self + 0xc), -*(float *)(self + 0x1c), -*(float *)(self + 0x2c));
    if (fn_800A8D58(b[0]) < lbl_8055E3F4) goto zero;
    if (fn_800A8D58(b[1]) < lbl_8055E3F4) goto zero;
    if (fn_800A8D58(b[2]) < lbl_8055E3F4) goto zero;
    PSVECNormalize(b, b);
    PSVECCrossProduct(a, b, c);
    if (fn_800A8D58(c[0]) < lbl_8055E3F4) goto zero;
    if (fn_800A8D58(c[1]) < lbl_8055E3F4) goto zero;
    if (fn_800A8D58(c[2]) < lbl_8055E3F4) goto zero;
    PSVECNormalize(c, c);
    PSVECCrossProduct(c, a, b);
    if (flag != 0) {
        float s = fn_8030C9E0(player + idx * 0x30, 0);
        fn_8030CCD8(self, b, c, a, s, s, s);
    } else {
        float x = fn_8030C9E0(player + idx * 0x30, 0);
        float y = fn_8030C9E0(player + idx * 0x30, 1);
        float z = fn_8030C9E0(player + idx * 0x30, 2);
        fn_8030CCD8(self, b, c, a, x, y, z);
    }
    return;
zero:
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048B1EC, 0x297, lbl_8048B1EC + 0x46);
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(self);
}
