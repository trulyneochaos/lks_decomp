// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *s[4]; } NameTbl;
extern NameTbl lbl_80473548T;
extern char *lbl_80473548[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BF74;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern char *fn_800B4634(void *p, unsigned int i);
extern void fn_800EC8F4(void *obj, float *out);
extern void fn_80121CF0(void *self, float *p);
extern int fn_80121DA0(void *self);

typedef struct {
    int kind;
    float val;
} Val;

extern double __fsel(double, double, double);

int fn_801F2744(Val *args)
{
    float a, b, c, d;
    float out[9];
    float pos[3];
    float tmp[3];
    void *base;
    int i;

    if (args[0].kind == 1) {
        a = args[0].val;
    } else {
        char *names[4];
        char buf[64];
        names[0] = lbl_80473548[0];
        names[1] = lbl_80473548[1];
        names[2] = lbl_80473548[2];
        names[3] = lbl_80473548[3];
        sprintf(buf, lbl_8049D6D8, names[args[0].kind], names[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = lbl_8055BF74;
    }
    if (args[1].kind == 1) {
        b = args[1].val;
    } else {
        char *names2[4];
        char buf2[64];
        names2[0] = lbl_80473548[0];
        names2[1] = lbl_80473548[1];
        names2[2] = lbl_80473548[2];
        names2[3] = lbl_80473548[3];
        sprintf(buf2, lbl_8049D6D8, names2[args[1].kind], names2[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = lbl_8055BF74;
    }
    if (args[2].kind == 1) {
        c = args[2].val;
    } else {
        char *names3[4];
        char buf3[64];
        names3[0] = lbl_80473548[0];
        names3[1] = lbl_80473548[1];
        names3[2] = lbl_80473548[2];
        names3[3] = lbl_80473548[3];
        sprintf(buf3, lbl_8049D6D8, names3[args[2].kind], names3[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf3);
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        c = lbl_8055BF74;
    }
    if (args[3].kind == 1) {
        d = args[3].val;
    } else {
        char *names4[4];
        char buf4[64];
        names4[0] = lbl_80473548[0];
        names4[1] = lbl_80473548[1];
        names4[2] = lbl_80473548[2];
        names4[3] = lbl_80473548[3];
        sprintf(buf4, lbl_8049D6D8, names4[args[3].kind], names4[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf4);
        OSReport(lbl_8049D6C8, buf4);
        OSReport(lbl_80555040);
        d = lbl_8055BF74;
    }
    {
        float lo = a;
        float hi = c;
        float lo2 = b;
        float hi2 = d;
        float dif = hi - lo;
        float dif2 = hi2 - lo2;
        out[0] = __fsel(dif, lo, hi);
        out[2] = __fsel(dif, hi, lo);
        out[1] = __fsel(dif2, lo2, hi2);
        out[3] = __fsel(dif2, hi2, lo2);
    }
    if (args[5].kind == 1) {
        pos[1] = args[5].val;
    } else {
        char *names5[4];
        char buf5[64];
        names5[0] = lbl_80473548[0];
        names5[1] = lbl_80473548[1];
        names5[2] = lbl_80473548[2];
        names5[3] = lbl_80473548[3];
        sprintf(buf5, lbl_8049D6D8, names5[args[5].kind], names5[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf5);
        OSReport(lbl_8049D6C8, buf5);
        OSReport(lbl_80555040);
        pos[1] = lbl_8055BF74;
    }
    if (args[4].kind == 1) {
        pos[0] = args[4].val;
    } else {
        char *names6[4];
        char buf6[64];
        names6[0] = lbl_80473548[0];
        names6[1] = lbl_80473548[1];
        names6[2] = lbl_80473548[2];
        names6[3] = lbl_80473548[3];
        sprintf(buf6, lbl_8049D6D8, names6[args[4].kind], names6[1]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf6);
        OSReport(lbl_8049D6C8, buf6);
        OSReport(lbl_80555040);
        pos[0] = lbl_8055BF74;
    }
    pos[2] = lbl_8055BF74;
    for (i = 0; i < 0x1e; i++) {
        base = fn_800B4634(fn_800AEE70(), i);
        if (*(int *)((char *)base + 0x288) != 0 && fn_80121DA0(base) != 0) {
            fn_800EC8F4(base, tmp);
            if (out[0] <= tmp[0] && tmp[0] < out[2] && out[1] <= tmp[1] && tmp[1] < out[3]) {
                fn_80121CF0(base, pos);
            }
        }
    }
    base = *(void **)((char *)fn_800AEE70() + 0x77e8);
    fn_800EC8F4(base, tmp);
    if (out[0] <= tmp[0] && tmp[0] < out[2] && out[1] <= tmp[1] && tmp[1] < out[3]) {
        fn_80121CF0(base, pos);
    }
    return 1;
}
