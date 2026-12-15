// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { float m[4][4]; } Mtx;
typedef struct {
    unsigned char pad[0x90];
    void *field_90;
} Self;

extern char *fn_80106DE8(char *p);
extern void fn_80106E2C(float *out, char *p);
extern float *fn_8020C628(void *q, int idx);
extern float fn_8007235C(float x);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx *m, float a, float b, float c);
extern void PSMTXMultVec(Mtx m, Vec *src, Vec *dst);
extern int fn_8005EADC(void *dst, char *src);
extern void fn_800646B0(void *a, void *b);
extern int fn_8007F5C0(void *p, float *out, char *s);
extern float lbl_8055A1A0;
extern float lbl_8055A1A4;
extern const double lbl_8055A1A8;
extern float lbl_8055A19C;
extern char lbl_804658E4[];
extern float lbl_8055A1A0;
int fn_80101270(char *self, Vec *out)
{
    Vec pos;
    Vec rot;
    Vec tmp;
    float pos2[4];
    float buf[4];
    float tmp2[4];
    Mtx m;
    float *p;
    char *c;
    void *obj;
    float fa, fb;
    unsigned int a, b;

    pos.x = 0.0f;
    pos.y = 0.0f;
    pos.z = 0.0f;
    if (fn_80106DE8(self + 0x0c) != 0) {
        a = *(unsigned int *)((char *)fn_80106DE8(self + 0x0c) + 4);
    } else {
        a = 0;
    }
    if (a == 0x2824) {
        if (((int (*)(void *))(*(void ***)self)[13])(self) != 0) {
            fn_8007F5C0((char *)*(void **)(self + 0x90) + 4, &rot.x, lbl_804658E4 + 0x27);
        }
        return 1;
    }
    fn_8005EADC(buf, self + 0x0c);
    fn_800646B0(pos2, tmp2);
    b = *(unsigned int *)(self + 0x3c) - *(unsigned int *)(self + 0x34);
    a = *(unsigned int *)(self + 0x40) - *(unsigned int *)(self + 0x38);
    fa = (float)(unsigned short)b;
    fb = (float)(unsigned short)a;
    pos2[0] += lbl_8055A1A0 * (fa - lbl_8055A1A8);
    pos2[2] += lbl_8055A1A0 * (fb - lbl_8055A1A8);
    pos.x = pos2[0];
    pos.y = pos2[1];
    pos.z = pos2[2];
    obj = fn_80106DE8(self + 0x0c);
    if (obj != 0) {
        obj = (char *)obj + 0x58;
    }
    if (obj != 0) {
        p = fn_8020C628(obj, 0);
        if (p != 0) {
            fn_80106E2C(pos2, self + 0x0c);
            pos.y = fn_8007235C(p[0] + pos2[0]);
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&m, lbl_8055A1A4 * pos2[2], lbl_8055A1A4 * pos2[1], lbl_8055A1A4 * pos2[0]);
            PSMTXMultVec(m, (Vec *)(p + 1), &rot);
            pos.x += rot.x;
            pos.y += rot.y;
            pos.z += rot.z;
        }
    }
    out->x = pos.x;
    out->y = pos.y;
    out->z = pos.z;
    return 0;
}
