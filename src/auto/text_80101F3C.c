// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80106DE8(char *p);
extern void fn_80106E2C(float *out, char *p);
extern float *fn_8020C628(void *q, int idx);
extern void *fn_8020A620(void);
extern void fn_8005EADC(void *dst, char *src);
extern void fn_800646B0(float *a, float *b);
extern float fn_8007235C(float);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *m, float x, float y, float z);
extern void PSMTXMultVec(float *m, float *src, float *dst);
extern float lbl_8055A19C, lbl_8055A1A0, lbl_8055A1A4;
extern double lbl_8055A1A8;
int fn_80101F3C(char *self, int key, char *out)
{
    int *table;
    int n;
    int **tab;
    int rot[3];
    float tmp[3];
    float pos[4];
    float m[12];
    float v[3];
    int i;
    char *base;
    float f0, f1, f2, f3;
    unsigned short a, b;

    *(int *)out = 0;
    if (fn_80106DE8(self + 0xc) != 0) {
        table = (int *)*(unsigned int *)(fn_80106DE8(self + 0xc) + 4);
    } else {
        table = 0;
    }
    tab = (int **)(char *)fn_8020A620();
    n = fn_8020C1C4((char *)table, key, tab);
    {
        int *e = tab[0];
        int c = n;
        if (c > 0) {
            do {
                if (*(short *)((char *)e + 0xc) == key) {
                    fn_8005EADC(rot, self + 0xc);
                    fn_800646B0((float *)rot, tmp);
                    a = (unsigned short)(*(int *)(self + 0x3c) - *(int *)(self + 0x34));
                    b = (unsigned short)(*(int *)(self + 0x40) - *(int *)(self + 0x38));
                    f0 = (float)a;
                    f1 = (float)b;
                    *(float *)&rot[0] = (float)(f0 - lbl_8055A1A8);
                    tmp[0] = lbl_8055A1A0 * (float)(f0 - lbl_8055A1A8) + tmp[0];
                    tmp[2] = lbl_8055A1A0 * (float)(f1 - lbl_8055A1A8) + tmp[2];
                    *(float *)(out + 0) = tmp[0];
                    *(float *)(out + 4) = tmp[1];
                    *(float *)(out + 8) = tmp[2];
                    base = (char *)fn_80106DE8(self + 0xc);
                    if (base != 0) {
                        base = base + 0x58;
                    }
                    if (base != 0) {
                        float *p = fn_8020C628(base, *(short *)((char *)e + 0xc));
                        if (p != 0) {
                            fn_80106E2C(pos, self + 0xc);
                            *(float *)(out + 0xc) = (float)fn_8007235C(p[0] + pos[1]);
                            f3 = lbl_8055A1A4 * pos[2];
                            f2 = lbl_8055A1A4 * pos[1];
                            f1 = lbl_8055A1A4 * pos[0];
                            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(m, f1, f2, f3);
                            PSMTXMultVec(m, p + 1, v);
                            *(float *)(out + 4) += v[0];
                            *(float *)(out + 8) += v[1];
                            *(float *)(out + 0xc) += v[2];
                            *(float *)(out + 0x14) = lbl_8055A19C;
                            *(int *)out = (int)e;
                            return 1;
                        }
                    }
                }
                tab = (int **)((char *)tab + 4);
                c--;
            } while (c != 0);
        }
    }
    return 0;
}
