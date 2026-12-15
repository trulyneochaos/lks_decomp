// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C70;
extern char lbl_8048EE12[];
extern const float lbl_8055E744;
extern const float lbl_8055E748;
extern const float lbl_8055E74C;
extern const float lbl_8055E750;
extern const float lbl_8055E754;
extern const float lbl_8055E758;
extern const double lbl_8055E760;
extern int fn_80164EB8(void *, int);
extern int fn_802B8674(char *);
extern void fn_80165F08(void *, void *, char *);
extern void fn_801642E4(float *, float *);
extern int fn_80165250(char *, float *, char *);
extern float *fn_8004CCE0(float *, float, float, float);
extern int fn_80164F58(char *, void *, const char *);
extern void fn_80163CCC(char *, void *);
void fn_803412F0(char *self, void *arg)
{
    unsigned char *state;
    char *p;
    float *pv;
    float *pw;
    float *pt;
    float v[3];
    float w[3];
    float t[3];

    if (lbl_80557C70 != 0) {
        state = (unsigned char *)self;
        p = self + 4;
        switch (state[0xe4]) {
        case 1:
            if (fn_80164EB8(p, 0) != 0) {
                state[0xe4] = 2;
            }
            break;
        case 3:
            if (fn_80164EB8(p, 1) != 0) {
                state[0xe4] = 0;
            }
            break;
        }
        if (*(void **)(self + 0xe8) != 0) {
            int n = fn_802B8674(*(char **)(self + 0xe8));
            fn_80165F08(v, p, lbl_8048EE12 + 0x88);
            fn_80165F08(w, p, lbl_8048EE12 + 0x93);
            pv = v;
            pv[1] = (float)n - lbl_8055E744;
            pv[1] = pv[1] * (lbl_8055E748 + lbl_8055E744) + lbl_8055E74C;
            fn_801642E4(pv, w);
            pw = w;
            pw[2] = lbl_8055E750 * pv[1] + pw[2];
            fn_80165250(p, pv, lbl_8048EE12 + 0x88);
            pt = fn_8004CCE0(t, lbl_8055E754, lbl_8055E758 * pv[1], lbl_8055E754);
            fn_80164F58(p, pt, lbl_8048EE12 + 0x93);
            pt[1] = lbl_8055E758 * -pv[1];
            fn_80164F58(p, pt, lbl_8048EE12 + 0x9f);
            fn_80163CCC(p, arg);
        }
    }
}
typedef struct { float x, y, z; } Vec3;
