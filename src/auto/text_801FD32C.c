// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *s[4]; } NameTbl;
extern NameTbl lbl_80473A48;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80473AA8[], lbl_804A67EC[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
int sprintf(char *, const char *, ...);
int OSReport(const char *, ...);
void *fn_800AEE70(void);
void *fn_800B3CE4(void *, int);
void fn_80114504(int *);
void fn_80114510(int *);

int fn_801FD32C(int *p)
{
    int r;
    void *obj;
    if (p[0] == 0) {
        r = p[1];
    } else {
        NameTbl names = lbl_80473A48;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[p[0]], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    obj = fn_800B3CE4(fn_800AEE70(), r);
    if (!obj) {
        OSReport(lbl_80473AA8 + 0x47, r, lbl_804A67EC);
        return 0;
    }
    if (p[2] == 0) {
        r = p[3];
    } else {
        NameTbl names = lbl_80473A48;
        char buf[64];
        sprintf(buf, lbl_8049D6D8, names.s[p[2]], names.s[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (r) {
        fn_80114504(obj);
    } else {
        fn_80114510(obj);
    }
    return 1;
}
