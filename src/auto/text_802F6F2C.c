// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80337004(const void *);
extern void *MEMAllocFromAllocator(void *, u32);
extern void fn_802F730C(void *, void *, void *, void *, void *, int, void *, int, void *);
extern void fn_803C7660(int, int, int);

static inline void nw4r_ut_CheckPointer(int a, int line, int off)
{
    int v1, v2, v3, v4, v5, v6;

    v1 = 1;
    v2 = 1;
    v3 = 1;
    v4 = 1;
    v5 = 1;
    v6 = 1;
    if (!((a & 0xffffff00) == 0x80000000u || (a & 0xfffffe00) == 0x7f000000u))
        v1 = 0;
    if (v1 != 0 && (a & 0xf0ffffff) != 0x70000000u)
        v2 = 0;
    if (v2 != 0 && (a & 0xc0ffffff) != 0x40000000u)
        v3 = 0;
    if (v3 != 0 && (a & 0xc0ffffff) != 0x3f000000u)
        v4 = 0;
    if (v4 != 0 && (a & 0xf0ffffff) != 0x30000000u)
        v5 = 0;
    if (v5 != 0 && (a & 0x2000c000) != 0x20000000u)
        v6 = 0;
    if (v6 != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, line, lbl_8048869B + off, a);
}

#pragma use_lmw_stmw on
void *fn_802F6F2C(void *pAllocator, int pNode, const void **ppv, int a4)
{
    int u, w1, w2, w3, r;

    if (ppv[0] == 0)
        return 0;
    u = fn_80337004(ppv);
    w1 = (0x27 + u * 2 + a4 * 4 + 3) & ~3;
    w2 = (w1 + a4 * 4 + 3) & ~3;
    w3 = (w2 + a4 * 4 + 3) & ~3;
    if (pNode != 0) {
        nw4r_ut_CheckPointer(pNode, 0x26a, 0x468);
        ppv[0] = (const void *)w3;
    } else {
        return 0;
    }
    if (pAllocator != 0) {
        nw4r_ut_CheckPointer((int)pAllocator, 0x273, 0x245);
        pAllocator = MEMAllocFromAllocator(pAllocator, w3);
        r = (int)pAllocator;
        if (r != 0) {
            nw4r_ut_CheckPointer(r, 0x27d, 0x49c);
            if ((r & 3) != 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x27e, lbl_8048869B + 0x4ce, r);
            if (r != 0) {
                fn_802F730C((void *)(r + 0x24), pAllocator, (void *)r, (void *)(r + w1),
                            (void *)(r + w2), a4, (void *)(r + w3), u, (void *)pNode);
            }
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    fn_803C7660(0, 0, 0);
    return (void *)r;
}
