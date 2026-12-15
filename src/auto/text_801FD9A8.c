// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *p[4]; } Types;
typedef struct { int w0, w1, w2, w3; } W4;
extern const Types lbl_80473A48;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_80473AA8[];
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *, int);

#pragma opt_common_subs off
int fn_801FD9A8(int *p)
{
    int a, b;
    void *r;
    char buf1[64];
    char buf2[64];
    if (p[0] == 0) {
        a = p[1];
    } else {
        Types names;
        names = lbl_80473A48;
        sprintf(buf1, lbl_8049D6D8, names.p[p[0]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf1);
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        a = 0;
    }
    r = fn_800B3CE4(fn_800AEE70(), a);
    if (r == 0) {
        OSReport(lbl_80473AA8, a);
    }
    if (r == 0) return 0;
    if (p[2] == 0) {
        b = p[3];
    } else {
        Types names;
        names = lbl_80473A48;
        sprintf(buf2, lbl_8049D6D8, names.p[p[2]]);
        if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }
    {
        unsigned char flag = b != 0;
        *(unsigned char *)((char *)r + 0x594) = flag;
    }
    return 1;
}
