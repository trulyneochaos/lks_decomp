// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
typedef struct {
    int type;
    int value;
} Arg;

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
    void *p;
    void *obj;
    int a, b, c;
    char bufA[0x40];
    char bufB[0x40];
    char bufC[0x40];
    char bufD[0x40];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    void *names3[4];
    int t;

    if (self[0] == 0) {
        p = (void *)self[1];
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80473A48;
        sprintf(bufA, lbl_8049D6D8, names0[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, bufA);
        }
        OSReport(lbl_8049D6C8, bufA);
        OSReport(lbl_80555040);
        p = 0;
    }
    obj = fn_800B3CE4(fn_800AEE70(), p);
    if (obj == 0) {
        OSReport(lbl_80473AA8, p);
        return 0;
    }
    t = self[2];
    if (t == 2) {
        a = self[3];
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80473A48;
        sprintf(bufB, lbl_8049D6D8, names1[t]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, bufB);
        }
        OSReport(lbl_8049D6C8, bufB);
        OSReport(lbl_80555040);
        a = 0;
    }
    t = self[6];
    if (t == 2) {
        b = self[7];
    } else {
        *(T4 *)names2 = *(T4 *)lbl_80473A48;
        sprintf(bufC, lbl_8049D6D8, names2[t]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, bufC);
        }
        OSReport(lbl_8049D6C8, bufC);
        OSReport(lbl_80555040);
        b = 0;
    }
    t = self[6];
    if (t == 2) {
        c = self[7];
    } else {
        *(T4 *)names3 = *(T4 *)lbl_80473A48;
        sprintf(bufD, lbl_8049D6D8, names3[t]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, bufD);
        }
        OSReport(lbl_8049D6C8, bufD);
        OSReport(lbl_80555040);
        c = 0;
    }
    if (fn_801135FC(obj)) {
        fn_800E317C((int)obj, a, b, c);
    }
    return 1;
}
