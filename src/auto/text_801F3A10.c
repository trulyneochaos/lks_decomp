// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80466690[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern char *fn_8020A620(void);
extern int fn_8020CB88(void *);
extern int fn_8020CBA4(char *, int);
extern char *fn_8005FE94(int);
extern int fn_8016D254(char *, int);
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
    int c;
    int s;
    char *e;
    int i;
    int r;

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
    {
        char *base = fn_8020A620();
        int cnt = *(int *)(base + 0x1c);
        char *arr = *(char **)(base + 0x20);
        int idx = 0;
        int off = 0;
        e = 0;
        for (i = 0; i < cnt; i++) {
            if (b == *(int *)(arr + off + 4)) {
                e = arr + idx * 0x2c;
                break;
            }
            off += 0x2c;
            idx++;
        }
    }
    fn_800FFBE0(fn_800651A8() + 4, b);
    if (a <= 2) {
        if (a == 0) {
            r = 1;
            fn_8016D730();
            if (fn_8016E0DC(0, b) == 1) {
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
        } else if (a == 1) {
            if (e != 0) {
                fn_801057B0(*(void **)(self + 0x14), 0);
                if (a == 3) {
                    c = fn_8010701C(*(void **)(self + 0x14));
                } else {
                    fn_80107014(*(void **)(self + 0x14));
                    c = 0;
                }
            } else {
                c = 0;
            }
            if (*(int *)(self + 0x10) == 1) {
                fn_802A1BC0(2, c, *(float *)(self + 0x14));
            } else {
                char buf[64];
                T4 names = *(T4 *)lbl_80466690;
                sprintf(buf, lbl_8049D6D8, names.p[*(int *)(self + 0x10)], names.p[1]);
                if (lbl_805575D8 != 0) {
                    lbl_805575D8(lbl_805575DC, buf);
                }
                OSReport(lbl_8049D6C8, buf);
                OSReport(lbl_80555040);
                fn_802A1BC0(2, c, lbl_8055BF74);
            }
        } else {
            r = 1;
            if (e != 0) {
                r = 0;
                s = fn_8020CB88(e);
                if (s >= 0) {
                    fn_80181F4C((char *)fn_8005FE94(0) + 0x32030, s, r);
                }
            }
        }
    } else if (a < 5 && a != 0) {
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
    } else if (a == 5) {
        r = 1;
        fn_802A1B14(2, r);
        if (*(int *)(self + 0x10) == 3 && *(int *)(self + 0x14) != 0) {
            void *p = *(void **)(self + 0x14);
            if (*(int *)p == 0) {
                *(int *)((char *)p + 4) = r;
            }
        }
    }
}
