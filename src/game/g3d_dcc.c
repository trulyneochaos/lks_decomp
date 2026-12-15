// g3d_dcc.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80311830.c
#pragma push
#pragma use_lmw_stmw on

#pragma pop

// --- auto/text_803119D0.c
#pragma push

#pragma pop

extern const char lbl_8048B740[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void PSMTXIdentity(float *);
int fn_80327120(void *, int, const void *, int);
static inline int isAligned(void *pM, unsigned mask, unsigned val)
{
    return ((unsigned)pM & mask) == val;
}
int fn_80327FE8(void *, const void *, int, int);
int fn_80311830(void *pM, const void *pSrc, int a, int b, int c)
{
    int t1, t2, t3, t4, t5, t6, t7;
    int r;

    t1 = ((unsigned)pM & 0xFFFFFF00) == 0x80000000;
    if (!t1) t1 = ((unsigned)pM & 0xFFFFFE00) == 0x7F000000;
    if (!t1) t1 = ((unsigned)pM & 0xF8000000) == 0x70000000;
    if (!t1) t1 = ((unsigned)pM & 0xFFFFC000) == 0x40000000;
    if (!t1) t1 = ((unsigned)pM & 0xFFFFFE00) == 0x3F000000;
    if (!t1) t1 = ((unsigned)pM & 0xF8000000) == 0x30000000;
    if (!t1) t1 = ((unsigned)pM & 0xFFFFC000) == 0x20000000;
    if (!t1) Panic__Q24nw4r2dbFPCciPCce(lbl_8048B740, 0x23, lbl_8048B740 + 0xc, pM);
    r = 1;
    if (c == 0)
        r = !fn_80327FE8(pM, pSrc, a, b);
    else if (c == 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B740, 0x34, lbl_8048B740 + 0x3d);
    else
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B740, 0x3c, lbl_8048B740 + 0x64);
    if (r && a)
        PSMTXIdentity(pM);
    return r;
}

int fn_803119D0(void *pM, int a, const void *b, int c)
{
    int t1;

    t1 = ((unsigned)pM & 0xFFFFFF00) != 0x80000000;
    if (!t1)
        t1 = ((unsigned)pM & 0xFFFFFE00) != 0x7F000000;
    if (!t1)
        t1 = ((unsigned)pM & 0xF8000000) != 0x70000000;
    if (!t1)
        t1 = ((unsigned)pM & 0xFFFFC000) != 0x40000000;
    if (!t1)
        t1 = ((unsigned)pM & 0xFFFFFE00) != 0x3F000000;
    if (!t1)
        t1 = ((unsigned)pM & 0xF8000000) != 0x30000000;
    if (!t1)
        t1 = ((unsigned)pM & 0xFFFFC000) != 0x20000000;
    if (!t1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B740, 0x4c, lbl_8048B740 + 0xc, pM);
    if (fn_80327120(pM, a, b, c) && a)
        PSMTXIdentity(pM);
    return 1;
}
