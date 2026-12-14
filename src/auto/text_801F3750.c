// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char* n[4]; } NameTbl;

extern const NameTbl lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern int fn_800AEE70();
extern int fn_800B4654(int, int);
extern int fn_80121DA0();
int fn_801F3750(int *p)
{
    int r;
    int v;
    int ok;
    if (p[0] == 0) {
        r = p[1];
    } else {
        NameTbl names = lbl_80473548;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, names.n[p[0]], names.n[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        r = 0;
    }
    if (fn_800B4654(fn_800AEE70(), r) == 0) {
        return 0;
    }
    v = fn_80121DA0();
    ok = 0;
    if (p[2] == 3 && p[3] != 0) {
        ok = 1;
    }
    if (ok && *(int *)p[3] == 0) {
        ((int *)p[3])[1] = v;
    }
    return 1;
}
