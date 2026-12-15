// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern NameTbl lbl_80473A48;
extern float lbl_805576B4;
int fn_80122A28(char *self, int a, int type);
int fn_802ED95C(float *p, float x);
int sprintf(char *str, const char *fmt, ...);
void OSReport(const char *fmt, ...);
extern NameTbl *fn_80123CC8(void);
int fn_8020516C(char *self)
{
    char *base;
    int i1, i2;
    int r;
    int ok;

    base = (char *)fn_80122A28(self, 0, 4); /* fn */
    if (base != 0) {
        base -= 0xc;
    }
    if (base == 0) {
        return 0;
    }
    if (*(int *)(self + 0x10) == 0) {
        i1 = *(int *)(self + 0x14);
    } else {
        char out[0x40];
        NameTbl t = lbl_80473A48;
        sprintf(out, lbl_8049D6D8, t.n[*(int *)(self + 0x10)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        i1 = 0;
    }
    if (*(int *)(self + 0x8) == 0) {
        i2 = *(int *)(self + 0xc);
    } else {
        char out2[0x40];
        NameTbl t = lbl_80473A48;
        sprintf(out2, lbl_8049D6D8, t.n[*(int *)(self + 0x8)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, out2);
        }
        OSReport(lbl_8049D6C8, out2);
        OSReport(lbl_80555040);
        i2 = 0;
    }
    r = fn_802ED95C((float *)(base + i2 * 0xc + 0x2f0), lbl_805576B4 * (float)i1);
    ok = 0;
    if (*(int *)(self + 0x0) == 3 && *(int *)(self + 0x4) != 0) {
        ok = 1;
    }
    if (ok != 0) {
        char *p = *(char **)(self + 4);
        if (*(int *)p == 0) {
            *(int *)(p + 4) = r;
        }
    }
    return 1;
}
