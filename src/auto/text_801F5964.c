// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *s[4]; } NameTbl;

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern int fn_800B3E98(void *a, int b);
extern void fn_800EBDE8(void);
extern void (*lbl_805575D8)(int ctx, char *buf);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const NameTbl lbl_80473900;
extern const char lbl_80473910[];

int fn_801F5964(int *self)
{
    int v;
    char buf[0x40];

    if (self[0] == 0) {
        v = self[1];
    } else {
        NameTbl names = lbl_80473900;
        sprintf(buf, lbl_8049D6D8, names.s[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    if (fn_800B3E98(fn_800AEE70(), v)) {
        fn_800EBDE8();
    } else {
        OSReport(lbl_80473910 + 0x2b, v);
        return 0;
    }
    return 1;
}
