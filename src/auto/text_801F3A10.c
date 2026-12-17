// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct { void *p[4]; } T4;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80466690[4];
extern T4 lbl_80473548;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern char *fn_8020A620(void);
extern short fn_8020CB88(void *);
extern int fn_8020CBA4(char *, int);
extern char *fn_8005FE94();
extern void *fn_800FFBE0(char *, int);
extern char *fn_800651A8(void);
extern int fn_8016E0DC(void *, int);
extern void *fn_8016D730(void);
extern void fn_801057B0(void *, void *);
extern int fn_8010701C(void *);
extern void fn_80107014(void *);
extern void fn_80181F4C(void *, int, int);
extern void fn_802A1BC0(int, int, float);
extern void fn_802A1B14(int, int);
extern int fn_8012EDDC(void);
extern void fn_8016CDE0(void *, int);
extern float lbl_8055BF74;

void fn_801F3A10(char *self)
{
    int a;
    int b;
    int s;
    int r;
    short sh;
    char *e;

    if (*(int *)(self + 0) == 0) {
        a = *(int *)(self + 4);
    } else {
        char buf[64];
        T4 names = *(T4 *)lbl_80466690;
        sprintf(buf, lbl_8049D6D8, names.p[*(int *)(self + 0)], names.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)(self + 8) == 0) {
        b = *(int *)(self + 0xc);
    } else {
        char buf[64];
        T4 names = *(T4 *)lbl_80466690;
        sprintf(buf, lbl_8049D6D8, names.p[*(int *)(self + 8)], names.p[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        b = 0;
    }
    e = 0;
    {
        char *base = fn_8020A620();
        int i;
        for (i = 0; i < *(int *)(base + 0x1c); i++) {
            char *arr = *(char **)(base + 0x20);
            if (b == *(int *)(arr + i * 0x2c + 4)) {
                e = arr + i * 0x2c;
                break;
            }
        }
    }
    fn_800FFBE0(fn_800651A8() + 4, b);
    switch (a) {
    case 0:
        r = 1;
        if (fn_8016E0DC(fn_8016D730(), b) == 1) {
            if (*(int *)(self + 0x10) == 3 && *(int *)(self + 0x14) != 0) {
                void *p = *(void **)(self + 0x14);
                if (*(int *)p == 0) {
                    *(int *)((char *)p + 4) = 0;
                }
            }
        } else {
            if (*(int *)(self + 0x10) == 3 && *(int *)(self + 0x14) != 0) {
                void *p = *(void **)(self + 0x14);
                if (*(int *)p == 0) {
                    *(int *)((char *)p + 4) = 1;
                }
            }
        }
        break;
    case 2:
        if (e != 0) {
            sh = fn_8020CB88(e);
            if (sh >= 0) {
                r = (a == 2) ? 0 : 1;
                s = fn_8020CB88(e);
                fn_80181F4C((char *)fn_8005FE94(0) + 0x32030, s, r);
            }
        }
        break;
    case 1:
        if (e != 0) {
            fn_801057B0(self + 0x14, 0);
            s = fn_8010701C(*(void **)(self + 0x14));
        } else {
            s = 0;
        }
        if (*(int *)(self + 0x10) == 1) {
            fn_802A1BC0(2, s, *(float *)(self + 0x14));
        } else {
            char buf[64];
            T4 names = *(T4 *)lbl_80466690;
            sprintf(buf, lbl_8049D6D8, names.p[*(int *)(self + 0x10)], names.p[1]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            fn_802A1BC0(2, s, lbl_8055BF74);
        }
        break;
    case 3:
    case 4:
        if (e != 0) {
            int v0 = fn_8020CBA4(e, 0);
            int v1 = fn_8020CBA4(e, 1);
            int d = (short)(v1 - v0);
            unsigned int m;
            if (d <= 0) {
                d = 1;
            }
            m = fn_8012EDDC() % (unsigned int)d;
            fn_8016CDE0((char *)fn_8005FE94(0) + 0x302a4c, v0 + m);
        }
        break;
    case 5:
        r = 1;
        fn_802A1B14(2, r);
        if (*(int *)(self + 0x10) == 3 && *(int *)(self + 0x14) != 0) {
            void *p = *(void **)(self + 0x14);
            if (*(int *)p == 0) {
                *(int *)((char *)p + 4) = r;
            }
        }
        break;
    }
}
