// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int type; int value; } Arg;
typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473A48[4];
extern void *fn_80122A28(void *, int, int);
#pragma global_optimizer off
extern int fn_800AEE70(void);
extern void fn_8011639C(void *mgr, unsigned char a, unsigned char b, unsigned char c);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
int fn_80205478(Arg *args)
{
    void *mgr;
    void *mgr2;
    T4 names0, names1, names2;
    unsigned char v0, v1, v2;
    char buf0[64], buf1[64], buf2[64];

    mgr2 = fn_80122A28((void *)fn_800AEE70(), 4, 0);
    if (mgr2 == 0) {
        return 0;
    }
    mgr = (char *)mgr2 - 0xc;
    if (args[0].type == 0) {
        v0 = args[0].value;
    } else {
        names0 = *(T4 *)&lbl_80473A48;
        sprintf(buf0, lbl_8049D6D8, names0.p[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        v0 = 0;
    }
    if (args[1].type == 0) {
        v1 = args[1].value;
    } else {
        names1 = *(T4 *)&lbl_80473A48;
        sprintf(buf1, lbl_8049D6D8, names1.p[args[1].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        v1 = 0;
    }
    if (args[2].type == 0) {
        v2 = args[2].value;
    } else {
        names2 = *(T4 *)&lbl_80473A48;
        sprintf(buf2, lbl_8049D6D8, names2.p[args[2].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        v2 = 0;
    }
    fn_8011639C(mgr, v0, v1, v2);
    return 1;
}
