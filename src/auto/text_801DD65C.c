// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *n[4]; } NameTbl801DD65C;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern NameTbl801DD65C lbl_80473358;
extern int lbl_80557778;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_800AEE70(void);
extern int fn_800B3E98(int, int);
extern void *fn_8015371C(void);
extern char *fn_80153EB4(void *, int);

int fn_801DD65C(char *self, int a)
{
    char buf0[0x40];
    char buf1[0x40];
    char buf2[0x40];
    NameTbl801DD65C t0;
    NameTbl801DD65C t1;
    NameTbl801DD65C t2;
    int name;
    int type;
    int o;
    int id;
    int r;

    if (*(int *)self == 2) {
        name = *(int *)(self + 4);
    } else {
        t0 = lbl_80473358;
        sprintf(buf0, lbl_8049D6D8, t0.n[*(int *)self]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        name = 0;
    }
    type = 0x11;
    if (a > 1) {
        if (*(int *)(self + 8) == 0) {
            type = *(int *)(self + 0xc);
        } else {
            t1 = lbl_80473358;
            sprintf(buf1, lbl_8049D6D8, t1.n[*(int *)(self + 8)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf1);
            }
            OSReport(lbl_8049D6C8, buf1);
            OSReport(lbl_80555040);
            type = 0;
        }
    }
    if (a > 2) {
        if (*(int *)(self + 0x10) == 0) {
            o = *(int *)(self + 0x14);
        } else {
            t2 = lbl_80473358;
            sprintf(buf2, lbl_8049D6D8, t2.n[*(int *)(self + 0x10)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            o = 0;
        }
    } else {
        o = fn_800B3E98(fn_800AEE70(), *(int *)(*(int *)lbl_80557778 + 0xc));
    }
    o = *(int *)lbl_80557778;
    if (o != 0) {
        (*(void (**)(int, int, int))((char *)*(int **)o + 0x4c))(o, name, type);
        if (*(int *)(o + 8) == 2) {
            id = (*(short (**)(int))((char *)*(int **)o + 0x24))(o);
            r = (int)fn_80153EB4(fn_8015371C(), (short)id);
            if (r != 0) {
                (*(void (**)(int, int, int))((char *)*(int **)r + 0x7c))(r, name, type);
            }
        }
    }
    return 1;
}
