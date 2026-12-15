// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_801813B0(char *p, float *out);
extern void *fn_800AEE70(void);
extern void *fn_800B59D4(void *a, int b);
extern void *fn_800B594C(void *a);
extern void *fn_800B449C(void *a, void *b);
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
typedef struct { const char *n[4]; } NameTbl;
extern const NameTbl lbl_80472DE8;
int fn_801CDC2C(char *self, int argc)
{
    char buf0[64];
    char buf1[64];
    char buf2[64];
    void *o;
    void *r;
    int f0, f1;

    if (argc < 3) {
        return 0;
    }
    fn_801813B0(0, (float *)buf0);
    f0 = 0;
    if (argc >= 4) {
        if (*(int *)(self + 0x18) == 0) {
            f0 = *(int *)(self + 0x1c);
        } else {
            NameTbl t0 = lbl_80472DE8;
            sprintf(buf1, lbl_8049D6D8, t0.n[*(int *)(self + 0x18)], buf0);
            if (lbl_805575D8) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            f0 = 0;
        }
    }
    f1 = 0;
    if (argc >= 5) {
        if (*(int *)(self + 0x20) == 0) {
            f1 = *(int *)(self + 0x24);
        } else {
            NameTbl t1 = lbl_80472DE8;
            sprintf(buf2, lbl_8049D6D8, t1.n[*(int *)(self + 0x20)], buf0);
            if (lbl_805575D8) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            f1 = 0;
        }
    }
    if (f0 == 2 && argc >= 5) {
        r = fn_800B59D4(fn_800AEE70(), f1 & 0xff);
    } else {
        r = fn_800B594C(fn_800AEE70());
    }
    if (r != 0) {
        (*(void (**)(void *, void *))(*(char **)r + 0x14))(r, buf0);
        if (argc >= 4) {
            if ((unsigned)(f0 - 1) <= 1) {
                o = fn_800B449C(fn_800AEE70(), *(void **)(*(char **)((char *)r + 0x3bc)));
                (*(void (**)(void *, int))(*(char **)o + 0x9c))(o, 0x3eb);
            }
        }
    }
    return 1;
}
