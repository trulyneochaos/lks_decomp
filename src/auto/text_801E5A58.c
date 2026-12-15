// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_804734A0[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern void OSReport(const char *fmt, ...);
extern void fn_801CBBC4(void);
extern void fn_801CC128(int, int, int);

struct unkDataE5A58 {
    int x0;
    int x4;
    int x8;
    int xc;
    int x10;
    int x14;
};

static void fmtE5A58(char *buf, int idx)
{
    sprintf(buf, lbl_8049D6D8, lbl_804734A0[idx]);
    if (lbl_805575D8) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}
