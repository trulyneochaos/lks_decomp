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
extern char lbl_805575DC_ch;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const char *const lbl_80473900[4];
extern const char lbl_80473910[];

int fn_801F5964(int *self)
{
    int v;
    char buf[0x40];
    const char *args[4];

    if (self[0] == 0) {
        v = self[1];
    } else {
        int i;

        for (i = 0; i < 4; i++) {
            args[i] = lbl_80473900[i];
        }
        sprintf(buf, lbl_8049D6D8, args[self[0]], args[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    if (fn_800B3E98(fn_800AEE70(), v)) {
        return fn_800EBDE8();
    }
    OSReport(lbl_80473910 + 0x2b, v);
    return 0;
}
