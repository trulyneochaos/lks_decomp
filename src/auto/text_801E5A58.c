// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_804734A0[];
extern void *__memcpy(void *, const void *, unsigned long);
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
    void *tbl[4];
    __memcpy(tbl, lbl_804734A0, 16);
    sprintf(buf, lbl_8049D6D8, tbl[idx]);
    if (lbl_805575D8) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static int fmtNameE5A58(struct unkDataE5A58 *d, int off, char *buf)
{
    int idx = *(int *)((char *)d + off);
    if (idx != 0) {
        fmtE5A58(buf, idx);
        return 0;
    }
    return *(int *)((char *)d + off + 4);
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
