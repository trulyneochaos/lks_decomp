// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char* n[4]; } NameTbl;
extern NameTbl lbl_80466BC8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern float lbl_8055A714;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern void fn_80231478(void*);
extern void fn_80231484(void*, unsigned short);
extern void* fn_800AEE70(void);
extern char* fn_800B2098(void*, void*, unsigned short, int, int);

static inline void argErr(int type)
{
    char buf[0x40];
    const NameTbl* tp = &lbl_80466BC8;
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
    return lbl_8055A714;
}
