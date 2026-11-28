// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *s[4]; } NameTbl;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern NameTbl lbl_80473548;
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int fn_800AEE70(void);
extern int fn_800B4654(int, int);
extern int fn_80121A0C(void);
int fn_801F243C(int *p)
{
    int r;
    int i = p[0];
    int v;
    int ok;
    if (i == 0) {
        r = p[1];
    } else {
        NameTbl names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[i]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (fn_800B4654(fn_800AEE70(), r) == 0) {
        return 0;
    }
    v = fn_80121A0C();
    ok = 0;
    if (p[2] == 3 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == 0) {
        ((int *)p[3])[1] = v;
    }
    return 1;
}
