// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern T4 lbl_804734A0;
extern char lbl_804E6F14[];
extern char lbl_804734B0[];
extern const float lbl_8055BF44, lbl_8055BF48, lbl_8055BF4C, lbl_8055BF50;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_803427F4(void *p, int arg);
extern void fn_80342928(void *p);
extern void fn_8034357C(char *p, int a, int b, int c, int d, int e, int f);
extern void fn_803435A0(void *p, int a);
extern void fn_80343598(void *p, int a);
extern void fn_80343450(void *p, int arg);
extern void fn_803435B0(void *p, float f);
extern void fn_803434B8(void *p, int arg, float f1, float f2);
extern void fn_8034354C(void *p, const char *s);
extern void *fn_801571A4(void);
extern int fn_80157324(void *self, void *buf, void *obj);

int fn_801E90CC(char *self, int n)
{
    unsigned int a, b, c, d;
    char *p;
    char buf0[64];
    char buf1[64];
    char buf2[64];
    char buf3[64];
    T4 names0;
    T4 names1;
    T4 names2;
    T4 names3;

    if (n < 4) {
        return 1;
    }
    if (*(int *)(self + 0) == 0) {
        a = *(unsigned int *)(self + 4);
    } else {
        names0 = lbl_804734A0;
        sprintf(buf0, lbl_8049D6D8, names0.p[*(int *)(self + 0)], names0.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)(self + 8) == 0) {
        b = *(unsigned int *)(self + 0xc);
    } else {
        names1 = lbl_804734A0;
        sprintf(buf1, lbl_8049D6D8, names1.p[*(int *)(self + 8)], names1.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (*(int *)(self + 0x10) == 0) {
        c = *(unsigned int *)(self + 0x14);
    } else {
        names2 = lbl_804734A0;
        sprintf(buf2, lbl_8049D6D8, names2.p[*(int *)(self + 0x10)], names2.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        c = 0;
    }
    if (*(int *)(self + 0x18) == 0) {
        d = *(unsigned int *)(self + 0x1c);
    } else {
        names3 = lbl_804734A0;
        sprintf(buf3, lbl_8049D6D8, names3.p[*(int *)(self + 0x18)], names3.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        d = 0;
    }
    if (a > 3u) {
        return 1;
    }
    p = lbl_804E6F14 + a * 0x8c;
    switch (b) {
    case 0:
        fn_80342928(p);
        break;
    case 1:
        fn_803427F4(p, (int)c);
        fn_8034357C(p, 0xff, 0xdc, 0x96, 0, 0, 0);
        fn_803435A0(p, 1);
        fn_80343450(p, (int)d);
        fn_803435B0(p, lbl_8055BF44);
        fn_80343598(p, 1);
        break;
    case 3:
        fn_803427F4(p, (int)c);
        fn_8034357C(p, 0xc0, 0xc0, 0xc0, 0x40, 0x40, 0x40);
        fn_803435A0(p, 1);
        fn_80343450(p, (int)d);
        fn_803435B0(p, lbl_8055BF48);
        if (fn_80157324(fn_801571A4(), 0, lbl_804734B0 + 0x72) != 0) {
            fn_8034354C(p, buf2);
        }
        fn_80343598(p, 0);
        break;
    case 5:
        fn_803427F4(p, (int)c);
        fn_8034357C(p, 0xae, 0x6f, 0x17, 0, 0, 0);
        fn_803435A0(p, 0);
        fn_803434B8(p, (int)d, lbl_8055BF4C, lbl_8055BF50);
        fn_803435B0(p, lbl_8055BF48);
        if (fn_80157324(fn_801571A4(), 0, lbl_804734B0 + 0x7b) != 0) {
            fn_8034354C(p, buf3);
        }
        fn_80343598(p, 0);
        break;
    default:
        break;
    }
    return 1;
}
