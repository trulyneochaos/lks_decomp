// Code of main that had no source file yet: decomp.wtf gave it this one.
 // split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80473058[];
extern void *__memcpy(void *, const void *, unsigned long);
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *fmt, ...);
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(void *, int);
extern int fn_80105EC0(void *, int, void *);
extern int fn_80105D88(void *, void *, void *);

static void repD8E04(char *buf)
{
    if (lbl_805575D8) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static void fmtD8E04(char *buf, int idx)
{
    void *tbl[4];
    __memcpy(tbl, lbl_80473058, 16);
    sprintf(buf, lbl_8049D6D8, tbl[idx]);
    repD8E04(buf);
}

struct unkDataD8E04 {
    int x0;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
};
