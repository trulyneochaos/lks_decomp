// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char *p[4]; } Names4;
typedef struct { float x, y, z; } Vec;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern Names4 lbl_804734A0;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_804E6F14[];
extern float lbl_8055BF30;
extern void fn_801813B0(void *, void *);
extern void fn_803435B8(void *, void *, float, float);

static inline int get_arg(int *a, float *out)
{
    Names4 nm;
    char buf[0x40];

    if (*a == 1) {
        *out = *(float *)(a + 1);
        return 1;
    }
    nm = lbl_804734A0;
    sprintf(buf, lbl_8049D6D8, nm.p[*a]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
    *out = lbl_8055BF30;
    return 0;
}

int fn_801E9CAC(int *self, int argc)
{
    Names4 nm;
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    Vec v;
    int idx;
    float a;
    float b;

    if (argc < 6) {
        return 1;
    }
    if (self[0] == 0) {
        idx = self[1];
    } else {
        nm = lbl_804734A0;
        sprintf(buf1, lbl_8049D6D8, nm.p[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        idx = 0;
    }
    if (self[8] == 1) {
        a = *(float *)(self + 9);
    } else {
        nm = lbl_804734A0;
        sprintf(buf2, lbl_8049D6D8, nm.p[self[8]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        a = lbl_8055BF30;
    }
    if (self[10] == 1) {
        b = *(float *)(self + 11);
    } else {
        nm = lbl_804734A0;
        sprintf(buf3, lbl_8049D6D8, nm.p[self[10]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        b = lbl_8055BF30;
    }
    fn_801813B0(self + 2, &v);
    if ((unsigned int)idx > 3) {
        return 1;
    }
    fn_803435B8(lbl_804E6F14 + idx * 0x8c, &v, a, b);
    return 1;
}
