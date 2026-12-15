// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float m[4][4]; } Mtx;

extern char *fn_80106DE8(char *p);
extern void fn_80106E2C(float *out, char *p);
extern float *fn_8020C628(void *q, int idx);
extern float fn_8007235C(float x);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx *m, float a, float b, float c);
extern void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
extern float PSVECSquareDistance(const Vec *a, const Vec *b);
extern void fn_8005EADC(void *dst, char *src);
extern void fn_800646B0(void *a, void *b);
extern void *fn_8020A620(void);
extern int fn_8020C1C4(char *self, int key, int **out);
extern float lbl_8055A1A0;
extern float lbl_8055A1A4;
extern const double lbl_8055A1A8;
short fn_80101B40(char *self, Vec *out, float max)
{
    Vec rot;
    Vec tmp1;
    Vec tmp2;
    float pos[4];
    Mtx m;
    int *tab[8];
    int *e;
    char *c;
    float *p;
    float maxd;
    float fa, fb;
    unsigned int a, b;
    int n, i;
    short id;

    id = -1;
    maxd = max * max;
    tab[0] = fn_8020A620();
    if (fn_80106DE8(self + 0x0c) != 0) {
        a = *(unsigned int *)(fn_80106DE8(self + 0x0c) + 4);
    } else {
        a = 0;
    }
    n = fn_8020C1C4((char *)a, 0, tab);
    if (n != 0) {
        for (i = 0; i < n; i++) {
            e = tab[i];
            fn_8005EADC(&rot, self + 0x0c);
            fn_800646B0(&rot, &tmp1.x);
            a = *(unsigned int *)(self + 0x3c) - *(unsigned int *)(self + 0x34);
            fa = (float)(unsigned short)a;
            b = *(unsigned int *)(self + 0x40) - *(unsigned int *)(self + 0x38);
            fb = (float)(unsigned short)b;
            tmp1.x += lbl_8055A1A0 * (fa - lbl_8055A1A8);
            tmp1.z += lbl_8055A1A0 * (fb - lbl_8055A1A8);
            out->x = tmp1.x;
            out->y = tmp1.y;
            out->z = tmp1.z;
            c = fn_80106DE8(self + 0x0c);
            if (c != 0) {
                c = c + 0x58;
            }
            if (c != 0) {
                p = fn_8020C628(c, *(short *)((char *)e + 0xc));
                if (p != 0) {
                    fn_80106E2C(pos, self + 0x0c);
                    out->z = fn_8007235C(p[0] + pos[0]);
                    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&m, lbl_8055A1A4 * pos[2], lbl_8055A1A4 * pos[1], lbl_8055A1A4 * pos[0]);
                    PSMTXMultVec(m, (Vec *)(p + 1), &tmp2);
                    out->x += tmp2.x;
                    out->y += tmp2.y;
                    out->z += tmp2.z;
                    fa = PSVECSquareDistance(out, &tmp2);
                    if (fa < maxd) {
                        maxd = fa;
                        id = *(short *)((char *)e + 0xc);
                    }
                }
            }
        }
    }
    return id;
}
