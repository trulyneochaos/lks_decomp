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
    const NameTbl* tp = &lbl_80473900;
    NameTbl t = *tp;
    sprintf(buf, lbl_8049D6D8, t.n[type]);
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
