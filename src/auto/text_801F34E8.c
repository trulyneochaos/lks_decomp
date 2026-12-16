// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
typedef struct {
    int type0; int v0;
    int type1; int v1;
    int type2; int v2;
} Args801F;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80473548[4];
extern void *lbl_80557568;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_8005631C(void *, int);
extern int fn_8004B504(void);
extern int fn_8014A978(void);
extern int fn_8014B214();
extern void fn_8014A250(int, int, int);

int fn_801F34E8(Args801F *a, int n)
{
    int h, w, x, y;
    char buf0[64];
    char buf1[64];
    char buf2[64];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    if (n != 3) {
        return 0;
    }
    if (a->type0 == 0) {
        x = a->v0;
    } else {
        *(T4 *)names0 = *(T4 *)lbl_80473548;
        sprintf(buf0, lbl_8049D6D8, names0[a->type0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        x = 0;
    }
    if (!fn_8005631C(lbl_80557568, x)) {
        return 0;
    }
    h = fn_8004B504();
    fn_8014A978();
    h = fn_8014B214((short)h);
    if (h == 0) {
        return 0;
    }
    if (a->type1 == 0) {
        w = a->v1;
    } else {
        *(T4 *)names1 = *(T4 *)lbl_80473548;
        sprintf(buf1, lbl_8049D6D8, names1[a->type1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        w = 0;
    }
    if (a->type2 == 0) {
        y = a->v2;
    } else {
        *(T4 *)names2 = *(T4 *)lbl_80473548;
        sprintf(buf2, lbl_8049D6D8, names2[a->type2]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        y = 0;
    }
    fn_8014A250(h, (unsigned short)w, (short)y);
    return 1;
}
