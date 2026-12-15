// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473900;
extern char lbl_80473910[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void* fn_800AEE70(void);
extern void* fn_800B3E98(void*, void*);

static void fmt_err(int dummy, int type)
{
    NameTbl tbl;
    char tmp[0x40];

    tbl = lbl_80473900;
    sprintf(tmp, lbl_8049D6D8, tbl.n[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, tmp);
    }
    OSReport(lbl_8049D6C8, tmp);
    OSReport(lbl_80555040);
}

static int fmt_chk(int* q)
{
    int t;
    if (*q == 0) {
        return 1;
    }
    t = *q;
    fmt_err(0, t);
    return 0;
}

int fn_801F7C38(int* q)
{
    char* o;
    void* obj;
    void* r;

    if (q[0] == 0) {
        o = (char*)q[1];
    } else {
        fmt_err(0, q[0]);
        o = 0;
    }
    r = fn_800AEE70();
    if ((obj = fn_800B3E98(r, o)) == 0) {
        OSReport(lbl_80473910 + 0x5b);
        return 0;
    }
    if (q[2] == 0) {
        o = (char*)q[3];
    } else {
        fmt_err(0, q[2]);
        o = 0;
    }
    {
        void* p = *(void**)((char*)obj + 0x10);
        ((void (*)(void*, int))(*(void ***)p)[0x10c / 4])(p, 0);
    }
    return 1;
}
