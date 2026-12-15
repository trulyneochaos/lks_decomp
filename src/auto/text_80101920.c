// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float m[4][4]; } Mtx;

static int get_byte(void *base, unsigned int idx)
{
    unsigned char *q;
    if (base == 0) {
        return 0;
    }
    if (idx + 1 > 2) {
        return 0;
    }
    q = (unsigned char *)base + 0x58 + (idx + 1) * 8;
    if (q == 0) {
        return 0;
    }
    return q[0];
}

extern void fn_8005EADC(void *dst, char *src);
extern void fn_800646B0(void *a, void *b);
extern char *fn_80106DE8(char *p);
extern unsigned char fn_80106F34(void *data, unsigned int index);
extern void fn_80106EE8(void *data, unsigned int index, int max);
extern void fn_80106E2C(float *out, char *p);
extern float *fn_8020C628(void *q, int idx);
extern float fn_8007235C(float x);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx *m, float a, float b, float c);
extern void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
extern float lbl_8055A1A0;
extern float lbl_8055A1A4;
extern const double lbl_8055A1A8;
int fn_80101920(char *self, Vec *out, unsigned int idx)
{
    float rot[4];
    float tmp[4];
    float pos[4];
    Mtx m;
    float *p;
    char *c;
    float fa, fb;
    unsigned int a, b;
    int max;
    int n;

    max = fn_80106F34(self + 0x0c, idx);
    c = fn_80106DE8(self + 0x0c);
    if (c != 0 && idx + 1 <= 2) {
        unsigned char *q = (unsigned char *)(c + 0x58 + (idx + 1) * 8);
        if (q != 0) {
            n = q[0];
        } else {
            n = 0;
        }
    } else {
        n = 0;
    }
    fn_80106EE8(self + 0x0c, idx, n);
    idx += 1;
    fn_8005EADC(&rot[2], self + 0x0c);
    fn_800646B0(&tmp[2], tmp);
    a = *(unsigned int *)(self + 0x3c) - *(unsigned int *)(self + 0x34);
    fa = (float)(unsigned short)a;
    b = *(unsigned int *)(self + 0x40) - *(unsigned int *)(self + 0x38);
    fb = (float)(unsigned short)b;
    tmp[0] += lbl_8055A1A0 * (fa - lbl_8055A1A8);
    tmp[2] += lbl_8055A1A0 * (fb - lbl_8055A1A8);
    out->x = tmp[0];
    out->y = tmp[1];
    out->z = tmp[2];
    c = fn_80106DE8(self + 0x0c);
    if (c != 0) {
        c = c + 0x58;
    }
    if (c == 0) {
        return 0;
    }
    if (idx > 2) {
        return 0;
    }
    p = fn_8020C628(c + idx * 8, max);
    if (p == 0) {
        return 0;
    }
    fn_80106E2C(pos, self + 0x0c);
    out->z = fn_8007235C(p[0] + pos[0]);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&m, lbl_8055A1A4 * pos[2], lbl_8055A1A4 * pos[1], lbl_8055A1A4 * pos[0]);
    PSMTXMultVec(m, (Vec *)(p + 1), (Vec *)rot);
    out->x += rot[0];
    out->y += rot[1];
    out->z += rot[2];
    return 1;
}
