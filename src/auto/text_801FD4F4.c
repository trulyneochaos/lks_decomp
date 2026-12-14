// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern int fn_800B41A4(void *self, unsigned int id);
extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern const char *lbl_80473A48[4];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char lbl_80555040[];
extern void (*lbl_805575D8)(void *, const char *);
extern char lbl_805575DC[];
extern const char *lbl_8055BFF0[];
extern int sprintf(char *s, const char *fmt, ...);
extern const char *lbl_80473A48[];
int fn_801FD4F4(int *param_1)
{
    struct Table { const char *entry[4]; };
    struct Table tbl;
    char buf[0x40];
    int ok;
    int *val;

    if (*param_1 == 0) {
        val = (int *)param_1[1];
        ok = 0;
    } else {
        tbl = *(const struct Table *)(const void *)lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, tbl.entry[*param_1], lbl_80473A48[1]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        ok = 0;
        val = (int *)fn_800AEE70();
        fn_800B41A4(val, ok);
    }
    if (param_1[2] == 3 && param_1[3] != 0)
        ok = 1;
    if (ok) {
        int *q = (int *)param_1[3];
        if (q[0] == 0)
            q[1] = (int)lbl_805575DC;
    }
    return 1;
}
