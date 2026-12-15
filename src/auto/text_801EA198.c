// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *s[4]; } NameTbl;
extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char *lbl_80557568;
int sprintf(char *, const char *, ...);
int OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B4654(void *, int);
void fn_80056AF0(void *, void *, int);
void fn_80056B08(void *, void *);
int fn_801EA194(void);

int fn_801EA198(int *p)
{
    int r;
    void *obj;
    if (p[0] != 0) {
        return 0;
    }
    r = p[1];
    if (p[2] != 0) {
        NameTbl names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[p[2]], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    obj = fn_800B4654(fn_800AEE70(), r);
    if (!obj) {
        OSReport(lbl_80473558 + 0x20, r);
        return 0;
    }
    obj = *(void **)(*(char **)((char *)obj + 0x288) + (p[2] ? 0 : 0));
    if (p[2] != 0) {
        NameTbl names = lbl_80473548;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[p[2]], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    }
    switch (fn_801EA194()) {
    case 0:
        fn_80056AF0(lbl_80557568, obj, 1);
        break;
    case 1:
        fn_80056B08(lbl_80557568, obj);
        break;
    }
    return 1;
}
