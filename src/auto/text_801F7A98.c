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
extern void fn_800EC560(void*, int);

static void fmt_err(int dummy, int type)
{
    NameTbl tbl;
    char tmp[0x20];

    if (type != 0) {
        tbl = lbl_80473900;
        sprintf(tmp, lbl_8049D6D8, tbl.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, tmp);
        }
        OSReport(lbl_8049D6C8, tmp);
        OSReport(lbl_80555040);
    }
}

int fn_801F7A98(int* q)
{
    char* o;
    NameTbl t;
    char buf[0x40];
    int type;
    void* r;

    if (q[0] != 0) {
        type = q[0];
        t = lbl_80473900;
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    }
    o = 0;
    r = fn_800AEE70();
    if ((r = fn_800B3E98(r, o)) == 0) {
        OSReport(lbl_80473910 + 0x5b);
        return 0;
    }
    if (q[2] != 0) {
        type = q[2];
        t = lbl_80473900;
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    } else {
        o = (char*)q[3];
    }
    fn_800EC560(r, 0);
    return 1;
}
