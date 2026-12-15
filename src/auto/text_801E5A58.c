// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_804734A0[];
extern void *__memcpy(void *, const void *, unsigned long);
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern int OSReport(const char *fmt, ...);
extern void fn_801CBBC4(void);
extern void fn_801CC128(int, int, int);
static void test_crclr1(int x) {}
static void test_crclr2(int x) {}

extern void iui2s_0(void *);
static void repE5A58(char *buf)
{
    if (lbl_805575D8) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static void callFinE5A58(int a, int b, int c)
{
    fn_801CBBC4();
    fn_801CC128(a, b, c);
}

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
    void *tbl[4];
    __memcpy(tbl, lbl_804734A0, 16);
    iui2s_0(tbl);
    sprintf(buf, lbl_8049D6D8, tbl[idx]);
    repE5A58(buf);
}

static void fmtOkE5A58(char *buf, int idx)
{
    fmtE5A58(buf, idx);
}


int fn_801E5A58(struct unkDataE5A58 *d)
{
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    int a, b, c;

    if (d->x0 == 0) {
        a = d->x4;
    } else {
        fmtE5A58(buf1, d->x0);
        a = 0;
    }
    if (d->x8 == 0) {
        b = d->xc;
    } else {
        fmtE5A58(buf2, d->x8);
        b = 0;
    }
    if (d->x10 == 0) {
        c = d->x14;
    } else {
        fmtE5A58(buf3, d->x10);
        c = 0;
    }
    fn_801CBBC4();
    fn_801CC128(a, b, c);
    return 1;
}
