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
    NameTbl t;
    char buf[0x40];
    const NameTbl* src = &lbl_80473900;
    t.n[0] = src->n[0];
    t.n[1] = src->n[1];
    t.n[2] = src->n[2];
    t.n[3] = src->n[3];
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

int fn_801F9048(int* p, int n)
{
    int* a;
    int* b;
    int* c;
    if (n <= 0 && n >= 4) return 0;
    a = fn_80122A28(p, n, 4);
    if (a == 0) return 0;
    b = fn_800EC870(a, getArgI(p + 2, 0));
    c = (int*)((char*)b + getArgI(p + 4, 0) * 8);
    if (c == 0) return 0;
    switch (c[0]) {
    case 0:
        c[1] = getArgI(p, 0);
        break;
    case 1:
        ((float*)c)[1] = getArgF(p, 1);
        break;
    case 2:
        c[1] = getArgI(p, 2);
        break;
    }
    return 1;
}
