// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_804734A0[4];
extern char lbl_804E6F14[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void fn_8034357C(char *p, int a, int b, int c, int d, int e, int f);
int fn_801E9824(char *self, int n)
{
    int a, b, c, d;
    char buf0[64];
    char buf1[64];
    char buf2[64];
    char buf3[64];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    void *names3[4];
    if (n < 4) {
        return 1;
    }
    if (*(int *)(self + 0) == 0) {
        a = *(int *)(self + 4);
    } else {
        *(void **)names0 = *(void **)lbl_804734A0;
        sprintf(buf0, lbl_8049D6D8, names0[*(int *)(self + 0)], names0[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)(self + 8) == 0) {
        b = *(int *)(self + 0xc);
    } else {
        *(void **)names1 = *(void **)lbl_804734A0;
        sprintf(buf1, lbl_8049D6D8, names1[*(int *)(self + 8)], names1[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (*(int *)(self + 0x10) == 0) {
        c = *(int *)(self + 0x14);
    } else {
        *(void **)names2 = *(void **)lbl_804734A0;
        sprintf(buf2, lbl_8049D6D8, names2[*(int *)(self + 0x10)], names2[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        c = 0;
    }
    if (*(int *)(self + 0x18) == 0) {
        d = *(int *)(self + 0x1c);
    } else {
        *(void **)names3 = *(void **)lbl_804734A0;
        sprintf(buf3, lbl_8049D6D8, names3[*(int *)(self + 0x18)], names3[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf3);
        }
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        d = 0;
    }
    if (a > 3) {
        return 1;
    }
    fn_8034357C(lbl_804E6F14 + a * 0x8c, b, c, d, 0, 0, 0);
    return 1;
}
typedef struct { void *p[4]; } T4;
