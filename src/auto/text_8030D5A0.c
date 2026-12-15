// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004CCE0(float, float, float, void *);
extern float fn_800A8D58(float);
extern float fn_8030C9E0(void *, int);
extern void fn_802F7C8C(void);
extern void fn_801AA2EC(void *);
extern void PSVECCrossProduct(void *, void *, void *);
extern void PSVECNormalize(void *, void *);
extern void fn_8030CCD8(void *, float, float, float, void *, void *, void *);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(void *);
extern float lbl_8055E3F4;
extern const char lbl_8048B1EC[];
#pragma options -O4,p
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8030D5A0(float *m, char *base, int a, int b, int c, int idx)
{
    float v3[3], v1[3], v2[3];
    float s;
    char *p;
    fn_8004CCE0(m[1], m[5], m[9], v1);
    fn_8004CCE0(-m[3], -m[7], -m[11], v2);
    if (!(fn_800A8D58(v1[0]) < lbl_8055E3F4 &&
          fn_800A8D58(v1[1]) < lbl_8055E3F4 &&
          fn_800A8D58(v1[2]) < lbl_8055E3F4)) {
        p = base + idx * 0x30;
        s = fn_8030C9E0(p, 1);
        fn_802F7C8C();
        fn_801AA2EC(v1);
        PSVECCrossProduct(v1, v2, v3);
        if (!(fn_800A8D58(v3[0]) < lbl_8055E3F4 &&
              fn_800A8D58(v3[1]) < lbl_8055E3F4 &&
              fn_800A8D58(v3[2]) < lbl_8055E3F4)) {
            PSVECNormalize(v3, v3);
            PSVECCrossProduct(v3, v1, v2);
            if (a) {
                fn_8030CCD8(m, s, s, s, v3, v1, v2);
                return;
            } else {
                float s0 = fn_8030C9E0(p, 0);
                float s2 = fn_8030C9E0(p, 2);
                fn_8030CCD8(m, s0, s, s2, v3, v1, v2);
                return;
            }
        } else {
            goto err;
        }
    } else {
    err:
        Warning__Q24nw4r2dbFPCciPCce(lbl_8048B1EC, 0x402, lbl_8048B1EC + 0x128);
    }
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(m);
}
