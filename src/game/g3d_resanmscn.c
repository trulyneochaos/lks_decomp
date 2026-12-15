// g3d_resanmscn.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 7 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8032DBA0.c
#pragma push
extern char lbl_8048D698[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
void *fn_801BA658(void *, unsigned int);
void *fn_80332DB4(void *, unsigned int);
typedef struct {
    unsigned int a2 : 1;
    unsigned int a3 : 2;
    unsigned int a4 : 3;
    unsigned int a5 : 3;
    unsigned int a6 : 3;
    unsigned int a7 : 14;
    unsigned int a8 : 6;
} Bits8032DBA0;
typedef union {
    unsigned int word;
    Bits8032DBA0 bits;
} Ptr8032DBA0;
#pragma use_lmw_stmw on
#pragma pop

// --- auto/text_8032DD40.c
#pragma push

#pragma pop

// --- auto/text_8032DEE0.c
#pragma push
int fn_8032DD40(void);
void *fn_8032DBA0(void *self, unsigned int idx)
{
    char *res = *(char **)self;
    char *tbl;
    int ok;
    unsigned int flags;
    unsigned int tmp;
    char *entry;
    void *ret;
    unsigned char m0, m1, m2, m3, m4, m5, m6, m7;

    if (res == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x7d, lbl_8048D698 + 0x12);
    }
    if (*(unsigned short *)(res + 0x3c) <= idx) {
        return *(void **)fn_801BA658((char *)&ret - 4, 0);
    }
    tmp = *(unsigned int *)(res + 0x14);
    if (tmp != 0) {
        tbl = res + tmp;
    } else {
        tbl = 0;
    }
    flags = *(unsigned int *)tbl;
    ok = 1; m0 = ok;
    m1 = 1; m2 = 1; m3 = 1; m4 = 1; m5 = 1; m6 = 1; m7 = 1;
    if ((flags & 0xff000000) == 0x80000000) m0 = 0;
    if ((flags & 0xff800000) == 0x7f000000) m1 = 0;
    if ((flags & 0xf8000000) == 0x70000000) m2 = 0;
    if ((flags & 0xc0000000) == 0x40000000) m3 = 0;
    if ((flags & 0xff800000) == 0x3f000000) m4 = 0;
    if ((flags & 0xf8000000) == 0x30000000) m5 = 0;
    if ((flags & 0xc000) == 0x2000) m6 = 0;
    if ((flags & 0xff000000) == 0x80000000) m7 = 0;
    if (m0 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x87, lbl_8048D698 + 0x32);
    }
    entry = tbl + idx * 0x4c;
    if (*(unsigned int *)(entry + 0xc) < *(unsigned short *)(res + 0x3c)) {
        fn_801BA658((char *)&ret - 4, (unsigned int)entry);
    } else {
        fn_801BA658((char *)&ret - 4, 0);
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
#pragma use_lmw_stmw on
void *fn_8032DEE4(void *self, unsigned int idx)
{
    char *res;
    char *tbl;
    char *entry;
    int ok;
    unsigned int flags;
    unsigned int tmp;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0xcd, lbl_8048D698 + 0x12);
    }
    res = *(char **)self;
    if (*(unsigned short *)(res + 0x40) <= idx) {
        return *(void **)fn_80066E50((char *)&res - 4, 0);
    }
    tmp = *(unsigned int *)(res + 0x1c);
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0xd7, lbl_8048D698 + 0x32);
    }
    entry = tbl + idx * 0x5c;
    if (*(unsigned int *)(entry + 0xc) < *(unsigned short *)(res + 0x40)) {
        return *(void **)fn_80066E50((char *)&entry - 8, (void *)entry);
    }
    return *(void **)fn_80066E50((char *)&entry - 8, 0);
}
#pragma pop

// --- auto/text_8032E084.c
#pragma push
extern char lbl_8048D698[];
unsigned int *fn_8032D768(unsigned int *, unsigned int);
void *fn_801BA658(void *, unsigned int);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
int fn_8032E084(int, int);

#pragma pop

// --- auto/text_8032E224.c
#pragma push
extern char lbl_8048D698[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
void *fn_8032D984(void *, unsigned int);
#pragma use_lmw_stmw on
void *fn_8032E224(void *self, unsigned int idx)
{
    char *res;
    char *tbl;
    char *ent;
    int ok;
    unsigned int flags;
    unsigned int tmp;
    void *ret;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x11c, lbl_8048D698 + 0x12);
    }
    res = *(char **)self;
    if (*(unsigned short *)(res + 0x44) <= idx) {
        return *(void **)fn_8032D984(&res, 0);
    }
    tmp = *(unsigned int *)(res + 0x24);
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x126, lbl_8048D698 + 0x32);
    }
    ent = tbl + idx * 0x5c;
    tmp = *(unsigned int *)(ent + 0xc);
    if (tmp < *(unsigned short *)(res + 0x44)) {
        ret = fn_8032D984(&ent, (unsigned int)ent);
    } else {
        ret = fn_8032D984(&ent, 0);
    }
    return *(void **)ret;
}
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
