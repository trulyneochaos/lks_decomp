// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern NameTbl lbl_80473900;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055BFC8;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern int* fn_80122A28(int*, int, int);
extern int* fn_800EC870(int*, int);

static inline void argErr(int type)
{
    NameTbl t = lbl_80473900;
    char buf[0x40];
    sprintf(buf, lbl_8049D6D8, t.n[type]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static inline int getArgI(int type, int ok, int val)
{
    if (type == ok) {
        return val;
    }
    argErr(type);
    return 0;
}

static inline float getArgF(int type, int ok, float val)
{
    if (type == ok) {
        return val;
    }
    argErr(type);
    return lbl_8055BFC8;
}
