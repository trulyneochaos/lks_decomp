// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80475E00;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern short lbl_8055AA38;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_802C3930(int, int, int, int);
extern void fn_802B6570(int);

static inline int getArgP(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        NameTbl t = lbl_80475E00;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

static inline int getArg(int type, int ok, int val)
{
    if (type == ok) {
        return val;
    } else {
        NameTbl t = lbl_80475E00;
        char buf[0x40];
        sprintf(buf, lbl_8049D6D8, t.n[type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

int fn_8021F328(int* p, int n)
{
    int a, flag = 0;
    a = getArg(p[0], 2, p[1]);
    if (n > 1) {
        if (getArg(p[2], 0, p[3]) != 0) flag = 1;
    }
    if (flag) {
        fn_802C3930(a, lbl_8055AA38, 0, 1);
    } else {
        fn_802B6570(a);
    }
    return 1;
}
