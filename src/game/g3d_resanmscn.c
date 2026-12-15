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
    char *res;
    char *tbl;
    int ok7 = 1;
    int ok6 = 1;
    int ok5 = 1;
    int ok4 = 1;
    int ok3 = 1;
    int ok2 = 1;
    unsigned int v;
    char *entry;
    unsigned int tmp;
    void *ret;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x7d, lbl_8048D698 + 0x12);
    }
    res = *(char **)self;
    if (*(unsigned short *)(res + 0x3c) <= idx) {
        return *(void **)fn_801BA658(&ret, 0);
    }
    tmp = *(unsigned int *)(res + 0x14);
    if (tmp != 0) {
        tbl = res + tmp;
    } else {
        tbl = 0;
    }
    v = ((Ptr8032DBA0 *)tbl)->word;
    if (!(((v & 0xffffff00) == 0x80000000) || ((v & 0xfffffe00) == 0x7f000000))) ok2 = 0;
    if (!((v & 0xffffffe0) == 0x70000000)) ok3 = 0;
    if (!((v & 0xc000) == 0x4000)) ok4 = 0;
    if (!((v & 0xfffffe00) == 0x3f000000)) ok5 = 0;
    if (!((v & 0xffffffe0) == 0x30000000)) ok6 = 0;
    if (!((v & 0xffffc000) == 0x2000)) ok7 = 0;
    if (ok7 == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x87, lbl_8048D698 + 0x32);
    entry = tbl + idx * 0x4c;
    if (*(unsigned int *)(entry + 0xc) < *(unsigned short *)(res + 0x3c)) {
        fn_801BA658(&ret, (unsigned int)entry);
    } else {
        fn_801BA658(&ret, 0);
    }
    return *(void **)fn_801BA658(&ret, 0);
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
    unsigned char m0, m1, m2, m3, m4, m5, m6, m7;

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
    entry = tbl + idx * 0x5c;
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
    if (m0 == 0 || m1 == 0 || m2 == 0 || m3 == 0 || m4 == 0 || m5 == 0 || m6 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0xd7, lbl_8048D698 + 0x32);
    }
    if (*(unsigned int *)(entry + 0xc) < *(unsigned short *)(res + 0x40)) {
        return *(void **)fn_80066E50((char *)&entry - 8, entry);
    }
    return *(void **)fn_80066E50((char *)&entry - 8, 0);
}
// --- auto/text_8032E084.c
#pragma push
extern char lbl_8048D698[];
void *fn_8032D768(void *, void *);
void *fn_801BA658();
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_8032E084(void *self, unsigned int idx);
void *fn_8032E084(void *self, unsigned int idx)
{
    char *res;
    char *tbl;
    int ok = 1;
    int r4, r5, r7, r8, r9, r10;
    unsigned int v;
    char *entry;
    void *ret;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0xf4, lbl_8048D698 + 0x12);
    }
    res = *(char **)self;
    if (*(unsigned short *)(res + 0x42) <= idx) {
        return *(void **)fn_8032D768(&ret, 0);
    }
    v = *(unsigned int *)(res + 0x20);
    if (v != 0) {
        tbl = res + v;
    } else {
        tbl = 0;
    }
    v = *(unsigned int *)tbl;
    if ((v & 0xff000000) == 0x80000000) ok = 0;
    r4 = 1; r5 = 1; r7 = 1; r8 = 1; r9 = 1; r10 = 1;
    if ((v & 0xff800000) == 0x7f000000) r10 = 0;
    if ((v & 0xf8000000) == 0x70000000) r9 = 0;
    if ((v & 0xc0000000) == 0x40000000) r8 = 0;
    if ((v & 0xff800000) == 0x3f000000) r7 = 0;
    if ((v & 0xf8000000) == 0x30000000) r5 = 0;
    if ((v & 0xc000) == 0x2000) r4 = 0;
    if (ok != 0) {
        ok = r10;
        if (ok != 0) {
            ok = r9;
            if (ok != 0) {
                ok = r8;
                if (ok != 0) {
                    ok = r7;
                    if (ok != 0) {
                        ok = r5;
                        if (ok != 0) {
                            ok = r4;
                        }
                    }
                }
            }
        }
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0xfe, lbl_8048D698 + 0x32);
    }
    entry = tbl + idx * 0x28;
    if (*(unsigned int *)(entry + 0xc) < *(unsigned short *)(res + 0x42)) {
        fn_8032D768(&ret, entry);
    } else {
        fn_8032D768(&ret, 0);
    }
    return *(void **)fn_8032D768(&ret, 0);
}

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
    int ok;
    unsigned int flags;
    unsigned int tmp;
    char *entry;
    void *ret;
    int r4, r5, r7, r8, r9, r10;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x11c, lbl_8048D698 + 0x12);
    }
    res = *(char **)self;
    if (*(unsigned short *)(res + 0x44) <= idx) {
        return *(void **)fn_8032D984((char *)&ret - 4, 0);
    }
    tmp = *(unsigned int *)(res + 0x24);
    if (tmp != 0) {
        tbl = res + tmp;
    } else {
        tbl = 0;
    }
    flags = *(unsigned int *)tbl;
    ok = 1; r10 = 1; r9 = 1; r8 = 1; r7 = 1; r5 = 1; r4 = 1;
    if ((flags & 0xff000000) != 0x80000000) ok = 0;
    if (ok == 0) goto fail;
    if ((flags & 0xff800000) == 0x7f000000) r10 = 0;
    if (r10 == 0) goto fail;
    if ((flags & 0xf8000000) == 0x70000000) r9 = 0;
    if (r9 == 0) goto fail;
    if ((flags & 0xc0000000) == 0x40000000) r8 = 0;
    if (r8 == 0) goto fail;
    if ((flags & 0xff800000) == 0x3f000000) r7 = 0;
    if (r7 == 0) goto fail;
    if ((flags & 0xf8000000) == 0x30000000) r5 = 0;
    if (r5 == 0) goto fail;
    if ((flags & 0xc000) == 0x2000) r4 = 0;
    if (r4 == 0) goto fail;
    goto ok_out;
fail:
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048D698, 0x126, lbl_8048D698 + 0x32);
ok_out:
    entry = tbl + idx * 0x5c;
    tmp = *(unsigned int *)(entry + 0xc);
    if (tmp < *(unsigned short *)(res + 0x44)) {
        fn_8032D984((char *)&ret - 4, (unsigned int)entry);
    } else {
        fn_8032D984((char *)&ret - 4, 0);
    }
    return *(void **)fn_8032D984((char *)&ret - 4, 0);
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
