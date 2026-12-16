// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;

extern int lbl_80473A48[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_80473AA8[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *mgr, void *id);
extern int fn_801135FC(void *);
extern int fn_800E317C(int a, int b, int c, int d);
int fn_801FF460(int *self)
{
    int *p;
    void *obj;
    unsigned int a, b, c;
    char buf0[64];
    char buf1[64];
    char buf2[64];
    void *names[4];
    int t;

    if (self[0] != 0) {
        *(T4 *)names = *(T4 *)lbl_80473A48;
        sprintf(buf0, lbl_8049D6D8, names[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        p = 0;
    } else {
        p = (int *)self[1];
    }
    obj = fn_800B3CE4(fn_800AEE70(), p);
    if (obj == 0) {
        OSReport(lbl_80473AA8, p);
        return 0;
    }
    t = self[2];
    if (t == 2) {
        t = self[3];
    } else {
        *(T4 *)names = *(T4 *)lbl_80473A48;
        sprintf(buf1, lbl_8049D6D8, names[t]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        t = 0;
    }
    a = t;
    t = self[6];
    if (t == 2) {
        t = self[7];
    } else {
        *(T4 *)names = *(T4 *)lbl_80473A48;
        sprintf(buf2, lbl_8049D6D8, names[t]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        t = 0;
    }
    b = t;
    t = self[6];
    if (t == 2) {
        t = self[7];
    } else {
        *(T4 *)names = *(T4 *)lbl_80473A48;
        sprintf(buf0, lbl_8049D6D8, names[t]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        t = 0;
    }
    c = t;
    if (fn_801135FC(obj)) {
        fn_800E317C((int)obj, a, b, c);
    }
    return 1;
}
