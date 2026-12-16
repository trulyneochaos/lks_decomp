// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048869B[];
extern int fn_802F84A8(void *resRes);
extern unsigned int fn_80337004(const void *);
extern void *MEMAllocFromAllocator(void *, u32);
extern void fn_802F850C(void *, void *, void *, void *, void *, void *, void *, void *);
extern void fn_803C7660(int, int, int);

static inline void nw4r_ut_CheckPointer(u32 a, int line, int off)
{
    int v1, v2, v3, v4, v5, v6;

    v1 = 1;
    v2 = 1;
    v3 = 1;
    v4 = 1;
    v5 = 1;
    v6 = 1;
    if ((a & 0xff000000u) == 0x80000000u || (a & 0xff800000u) == 0x7f000000u)
        v1 = 1;
    else
        v1 = 0;
    if (v1 == 0) {
        if ((a & 0xf8000000u) == 0x70000000u)
            v2 = 1;
        else
            v2 = 0;
    }
    if (v2 == 0) {
        if ((a & 0xf0000000u) == 0x40000000u)
            v3 = 1;
        else
            v3 = 0;
    }
    if (v3 == 0) {
        if ((a & 0xf0000000u) == 0x3f000000u)
            v4 = 1;
        else
            v4 = 0;
    }
    if (v4 == 0) {
        if ((a & 0xf8000000u) == 0x30000000u)
            v5 = 1;
        else
            v5 = 0;
    }
    if (v5 == 0) {
        if ((a & 0xffffc000u) == 0x20000000u)
            v6 = 1;
        else
            v6 = 0;
    }
    if (v6 != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, line, lbl_8048869B + off, a);
}

#pragma use_lmw_stmw on
void *fn_802F804C(void *pAllocator, void *resRes, void **ppv, void *pNode, int flag)
{
    int n, size, ofs;
    char *pBlock;
    char *pMat;
    char *pTex;
    void *pInfo[3];

    if (*ppv == 0 || *(int *)pNode == 0)
        return 0;
    n = fn_802F84A8(ppv);
    size = fn_80337004(pNode);
    ofs = n * 0x4c;
    size = ofs + size * 2 + 0x34;
    nw4r_ut_CheckPointer((u32)pNode, 0x3de, 0x468);
    *ppv = (void *)size;
    if (pAllocator == 0)
        return 0;
    nw4r_ut_CheckPointer((u32)pAllocator, 0x3e7, 0x245);
    pBlock = (char *)MEMAllocFromAllocator(pAllocator, size);
    if (pBlock == 0)
        return 0;
    nw4r_ut_CheckPointer((u32)pBlock, 0x3f1, 0x49c);
    if (flag != 0)
        pMat = pBlock + 0x34;
    else
        pMat = 0;
    pTex = pBlock + size + ofs + 0x34;
    if ((int)pBlock & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x3f5, lbl_8048869B + 0x4ce, pBlock);
    if ((int)pMat & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x3f6, lbl_8048869B + 0x64a, pMat);
    if ((int)pTex & 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x3f7, lbl_8048869B + 0x694, pTex);
    if (pBlock != 0) {
        pInfo[0] = *ppv;
        pInfo[2] = pAllocator;
        fn_802F850C(pBlock, pInfo, resRes, pNode, pMat, pTex, (void *)n, (void *)pNode);
    }
    fn_803C7660(0, 0, 0);
    return pBlock;
}
