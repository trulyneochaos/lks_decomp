// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *n[4]; } NameTbl;
extern NameTbl lbl_80473900;
extern char lbl_80473910[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern char *lbl_80555040;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern char *fn_800B3E98(void *, int);
extern void fn_80228CFC(void *, unsigned char);

static char s_errbuf[0x40];

static void fmt_err(int dummy, int type)
{
    NameTbl table;
    char *buf = s_errbuf;

    table = lbl_80473900;
    sprintf(buf, lbl_8049D6D8, table.n[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

int fn_801F7DF0(int *args)
{
    char *p;
    int id;

    if (args[0] == 0) {
        id = args[1];
    } else {
        fmt_err(0, args[0]);
        id = 0;
    }
    p = fn_800B3E98(fn_800AEE70(), id);
    if (p == 0) {
        OSReport(lbl_80473910 + 0x5b);
        return 0;
    }
    if (args[2] == 0) {
        id = args[3];
    } else {
        fmt_err(0, args[2]);
        id = 0;
    }
    fn_80228CFC(*(void **)(p + 0x14), id);
    return 1;
}
