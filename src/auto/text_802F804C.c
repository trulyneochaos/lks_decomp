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
