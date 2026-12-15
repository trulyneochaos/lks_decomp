// g3d_resanmscn.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 7 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8032DBA0.c
#pragma push
extern char lbl_8048D698[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
void *fn_801BA658(void *, unsigned int);
void *fn_80332DB4(void *, unsigned int);
#pragma use_lmw_stmw on
#pragma pop

// --- auto/text_8032DD40.c
#pragma push

#pragma pop

// --- auto/text_8032DEE0.c
#pragma push
void fn_8032DD40(void);
void *fn_8032DBA0(void *self, unsigned int idx)
{
    char *res;
    char *tbl;
    int ok;
    unsigned int flags;
    unsigned int tmp;
    void *ret;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x7d, lbl_8048D698 + 0x12);
    }
    res = *(char **)self;
    if (*(unsigned short *)(res + 0x3c) <= idx) {
        *(unsigned int *)fn_801BA658((char *)&res - 4, 0);
        return 0;
    }
    tmp = *(unsigned int *)(res + 0x14);
    if (tmp != 0) {
        tbl = res + tmp;
    } else {
        tbl = 0;
    }
    flags = *(unsigned int *)tbl;
    ok = 1;
    if ((flags & 0xff000000) == 0x80000000) ok = 0;
    if ((flags & 0xff800000) == 0x7f000000) ok = 0;
    if ((flags & 0xf8000000) == 0x70000000) ok = 0;
    if ((flags & 0xc0000000) == 0x40000000) ok = 0;
    if ((flags & 0xff800000) == 0x3f000000) ok = 0;
    if ((flags & 0xf8000000) == 0x30000000) ok = 0;
    if ((flags & 0xc000) == 0x2000) ok = 0;
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x87, lbl_8048D698 + 0x32);
    }
    ret = tbl + idx * 0x4c;
    tmp = *(unsigned int *)((char *)ret + 0xc);
    if (tmp < *(unsigned short *)(res + 0x3c)) {
        *(unsigned int *)fn_801BA658((char *)&ret - 4, (unsigned int)ret);
    } else {
        *(unsigned int *)fn_801BA658((char *)&ret - 4, 0);
    }
    return *(void **)fn_801BA658((char *)&ret - 4, 0);
}

void fn_8032DEE0(void) {
    fn_8032DD40();
}
#pragma pop

// --- auto/text_8032DEE4.c
#pragma push
extern char lbl_8048D698[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
void *fn_80066E50(void *, void *);
struct S_8032DEE4 {
    int a[0x10];
};
typedef struct S_8032DEE4 S_8032DEE4;
#pragma pop

// --- auto/text_8032E084.c
#pragma push
extern char lbl_8048D698[];
extern unsigned int *fn_8032D768(unsigned int *, unsigned int);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
int fn_8032E084(int, int);
typedef struct {
    unsigned int v;
} ResTag;

#pragma pop

// --- auto/text_8032E224.c
#pragma push

#pragma pop

// --- auto/text_8032E3C4.c
#pragma push
extern char lbl_8048D698[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
int fn_8032CFA4(int);
int fn_8032CD68(int, unsigned int);
int fn_80332DD4(void *, void *);
#pragma use_lmw_stmw on
int fn_8032E3C4(int self, int *param_2)
{
    int count;
    unsigned int i;
    int ok;
    int res;
    int a;
    int b;
    int zero;

    if (*param_2 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x144, lbl_8048D698 + 0x67);
    }
    count = fn_8032CFA4(self);
    ok = 1;
    for (i = 0; i < (unsigned int)count; i++) {
        a = fn_8032CD68(self, i);
        b = *param_2;
        zero = 0;
        res = fn_80332DD4(&b, &a);
        if (res != 0 && ok != 0) {
            zero = 1;
        }
        ok = zero;
    }
    return ok;
}
#pragma pop
