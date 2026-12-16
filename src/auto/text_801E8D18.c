// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80466690[4];
extern void *lbl_804734A0[4];
extern float lbl_8055BF30;
extern float lbl_8055BF40;
extern int fn_800AEE70(void);
extern int fn_800B3E98(void *, int);
extern void fn_80111EF0(void *, float, float, int);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);

int fn_801E8D18(char *self, int a)
{
    char out0[64];
    char out1[64];
    char out2[64];
    char out3[64];
    void *names0[4];
    float f1;
    int i1;
    float f2;
    int i2;
    void *obj;
    obj = (void *)fn_800B3E98((void *)(fn_800AEE70() + 0x0), *(int *)(self + 0));
    if (obj == 0) {
        return 0;
    }
    f1 = lbl_8055BF30;
    if (a > 1) {
        if (*(int *)(self + 8) == 1) {
            f1 = *(float *)(self + 0xc);
        } else {
            *(T4 *)names0 = *(T4 *)lbl_80466690;
            sprintf(out0, lbl_8049D6D8, names0[*(int *)(self + 8)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, out0);
            }
            OSReport(lbl_8049D6C8, out0);
            OSReport(lbl_80555040);
            f1 = lbl_8055BF30;
        }
    }
    i1 = 0x3c;
    if (a > 2) {
        if (*(int *)(self + 0x10) == 0) {
            i1 = *(int *)(self + 0x14);
        } else {
            *(T4 *)names0 = *(T4 *)lbl_80466690;
            sprintf(out1, lbl_8049D6D8, names0[*(int *)(self + 0x10)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, out1);
            }
            OSReport(lbl_8049D6C8, out1);
            OSReport(lbl_80555040);
            i1 = 0;
        }
    }
    f2 = lbl_8055BF40;
    if (a > 3) {
        if (*(int *)(self + 0x18) == 1) {
            f2 = *(float *)(self + 0x1c);
        } else {
            *(T4 *)names0 = *(T4 *)lbl_80466690;
            sprintf(out2, lbl_8049D6D8, names0[*(int *)(self + 0x18)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, out2);
            }
            OSReport(lbl_8049D6C8, out2);
            OSReport(lbl_80555040);
            f2 = lbl_8055BF30;
        }
    }
    if (obj != 0) {
        fn_80111EF0((char *)obj - 0xc, f1, f2, i1);
    }
    return 1;
}
