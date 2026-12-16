// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern NameTbl lbl_80473900;
extern char lbl_80473910[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055BFC8;
extern int** lbl_80557778;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern int fn_800AEE70(void);
extern int fn_800B3E98(int, int);
extern void fn_800EC7B0(int*, float, int);

static inline void argErr(int type)
{
    char buf[0x40];
    const char* tbl[4];
    tbl[0] = lbl_80473900.n[0];
    tbl[1] = lbl_80473900.n[1];
    tbl[2] = lbl_80473900.n[2];
    tbl[3] = lbl_80473900.n[3];
    sprintf(buf, lbl_8049D6D8, tbl[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static inline int getArgI(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    }
    argErr(type);
    return 0;
}

static inline float getArgF(int* q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return ((float*)q)[1];
    }
    argErr(type);
    return lbl_8055BFC8;
}

int fn_801F87B8(int* p, int n)
{
    float f;
    int a, b, r;
    switch (n) {
    case 2:
        f = getArgF(p, 1);
        a = getArgI(p + 2, 0);
        fn_800EC7B0(*lbl_80557778, f, a);
        break;
    case 3:
        f = getArgF(p, 1);
        a = getArgI(p + 2, 0);
        b = getArgI(p + 4, 0);
        r = fn_800B3E98(fn_800AEE70(), b);
        if (r == 0) {
            OSReport(lbl_80473910 + 0xa1, b);
            return 0;
        }
        fn_800EC7B0((int*)r, f, a);
        break;
    default:
        OSReport(lbl_80473910 + 0x91);
        return 0;
    }
    return 1;
}
