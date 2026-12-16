// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80106DE8(char *p);
extern void fn_80106E2C(float *out, char *p);
extern float *fn_8020C628(void *q, int idx);
extern float fn_8007235C(float x);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float a, float b, float c);
extern void PSMTXMultVec(float *m, float *src, float *dst);
extern int fn_8005EADC(void *dst, char *src);
extern void fn_800646B0(void *a, void *b);
extern void fn_80072554(float *a, float *b, float f);
extern int fn_80106DE0(char *p);
extern int fn_8014EB68(void *arr, short id);
extern int fn_8014EC08(void *self, int id);
extern void *fn_800DC88C(void *self);
extern void *fn_800DC970(char *name, char *src);
extern void fn_800DCA88(void *p);
extern int lbl_80557800;
extern float lbl_8055A19C;
extern float lbl_8055A1A0;
extern float lbl_8055A1A4;
extern double lbl_8055A1A8;
extern float lbl_8055A1B0;
extern float lbl_8055A1C8;
extern float lbl_8055A1CC;
extern char lbl_804658E4[];
extern int fn_8005E80C(void *dst, char *src);
void fn_80105FA8(char *self)
{
    float pos[4];
    float pos2[4];
    float buf[4];
    float tmp2[4];
    float rot[4];
    float v[4];
    float m[16];
    float doc[0x14];
    int a, b, ok;
    float *p;
    char *obj;
    unsigned int x3, x2;

    a = fn_80106DE0(self + 0xc);
    b = fn_8014EB68(&lbl_80557800, (short)a);
    a = fn_8014EC08(&lbl_80557800, (short)a);
    if (*(int *)(self + 0xa48) == 0) {
        if (b > 0 && b == a) {
            fn_8005EADC(buf, self + 0xc);
            fn_800646B0(pos2, (char *)tmp2 + 0x10);
            x3 = *(int *)(self + 0x3c) - *(int *)(self + 0x34);
            x2 = *(int *)(self + 0x40) - *(int *)(self + 0x38);
            pos2[0] += lbl_8055A1A0 * ((float)(unsigned short)x3 - lbl_8055A1A8);
            pos2[2] += lbl_8055A1A0 * ((float)(unsigned short)x2 - lbl_8055A1A8);
            pos[0] = pos2[0];
            pos[1] = pos2[1];
            pos[2] = buf[2];
            obj = fn_80106DE8(self + 0xc);
            if (obj != 0) {
                obj += 0x58;
            }
            if (obj != 0) {
                p = fn_8020C628(obj, 0);
                if (p != 0) {
                    fn_80106E2C(pos2, self + 0xc);
                    pos[1] = fn_8007235C(p[0] + pos2[0]);
                    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(m, lbl_8055A1A4 * pos2[2], lbl_8055A1A4 * pos2[1], lbl_8055A1A4 * pos2[0]);
                    PSMTXMultVec(m, p + 1, rot);
                    v[0] = pos[0] + rot[0];
                    v[1] = pos[1] + rot[1];
                    v[2] = pos[2] + rot[2];
                    ok = 1;
                } else {
                    ok = 0;
                }
            } else {
                ok = 0;
            }
        } else {
            ok = 0;
        }
        if (ok) {
            tmp2[1] = lbl_8055A19C;
            tmp2[0] = lbl_8055A1B0;
            tmp2[2] = v[0];
            tmp2[3] = lbl_8055A19C;
            fn_80072554(buf + 2, tmp2, lbl_8055A1B0);
            v[0] += buf[2];
            v[1] += buf[3];
            v[2] += buf[4];
            doc[0] = 2;
            doc[1] = v[0];
            doc[2] = v[1];
            doc[3] = v[2];
            doc[4] = lbl_8055A1CC;
            fn_800DC88C(doc + 6);
            *(int *)(self + 0xa48) = (int)fn_800DC970(lbl_804658E4 + 0x206, (char *)doc);
        }
    } else if (b == a && b <= 0) {
        if (*(int *)(self + 0xa48) != 0) {
            fn_800DCA88((void *)*(int *)(self + 0xa48));
            *(int *)(self + 0xa48) = 0;
        }
    }
}
static inline void U80105FA8_VecAdd(const float *a, const float *b, float *out)
{
    out[0] = a[0] + b[0];
    out[1] = a[1] + b[1];
    out[2] = a[2] + b[2];
}
