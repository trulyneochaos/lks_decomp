// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } Arr4;
typedef struct { char *name[4]; } Names;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
typedef void (*RepFn)(void *, char *);
extern RepFn lbl_805575D8;
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern void *lbl_80473058[4];
extern int sprintf(char *buf, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_801C7C0C(void);
extern int fn_801C4070(int a);
extern void fn_801C2FC8(int p, int a);
int fn_801D4A64(int *self)
{
    char buf[0x40];
    char buf1[0x40];
    Arr4 names;
    int a;
    int b;
    int h;

    if (self[0] == 0) {
        a = self[1];
    } else {
        names = *(Arr4 *)lbl_80473058;
        sprintf(buf, lbl_8049D6D8, names.p[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (self[2] == 2) {
        b = self[3];
    } else {
        names = *(Arr4 *)lbl_80473058;
        sprintf(buf1, lbl_8049D6D8, names.p[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        b = 0;
    }
    h = 0;
    if (fn_801C7C0C() != 0) {
        h = fn_801C4070(a);
    }
    if (h != 0) {
        fn_801C2FC8(h, b);
    }
    return 1;
}
