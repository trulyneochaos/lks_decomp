// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *n[4]; } NameTbl;

extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, int);
extern void *fn_800EC4AC(void *);
extern void fn_800514E4(void *, short);
extern int fn_8011FB3C(void *);
extern int fn_800B8404(void *, int, int);
int fn_801EE254(int *p, int a)
{
    int r;
    void *obj;
    int v;
    if (p[0] == 0) {
        r = p[1];
    } else {
        NameTbl names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.n[p[0]], names.n[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    obj = fn_800B4654(fn_800AEE70(), r);
    if (!obj) {
        OSReport(lbl_80473558 + 0x65);
        return 0;
    }
    if (p[2] == 0) {
        r = p[3];
    } else {
        NameTbl names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.n[p[2]], names.n[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (a >= 3) {
        v = (short)r;
        fn_800514E4(fn_800EC4AC(obj), v);
    } else {
        v = fn_8011FB3C(obj);
        fn_800B8404(fn_800AEE70(), v & 0xff, 1);
    }
    return 1;
}
