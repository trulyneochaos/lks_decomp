// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void *MEMAllocFromAllocator(void *allocator, unsigned int size);
extern void fn_803C7660(int, int, int);
extern char lbl_8048C79C[];
extern char lbl_804AEFB8[];
extern void fn_803215E0(void *self, int a, int b, int c, int d, int e, int f, int g, int h);

static inline int IsValidPtrIf(unsigned int p)
{
    int a, b, c, d, e, g;

    if (p == 0)
        return 0;
    a = 1; b = 1; c = 1; d = 1; e = 1; g = 1;
    if ((p & 0xff000000) != 0x80000000) {
        if ((p & 0xff800000) != 0x81000000) a = 0;
    }
    if (a) {
        if ((p & 0xf8000000) != 0x90000000) b = 0;
    }
    if (b) {
        if ((p & 0xff000000) != 0xc0000000) c = 0;
    }
    if (c) {
        if ((p & 0xff800000) != 0xc1000000) d = 0;
    }
    if (d) {
        if ((p & 0xf8000000) != 0xd0000000) e = 0;
    }
    if (e) {
        if ((p & 0xffffc000) != 0xe0000000) g = 0;
    }
    if (a == 1 && b == 1 && c == 1 && d == 1 && e == 1 && g == 1) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x4a, lbl_8048C79C + 0x10, p);
        return 0;
    }
    return 1;
}

#pragma use_lmw_stmw on
void *fn_80320520(void *alloc, int a, int b, int c, int d, int e, int f, int g, int h)
{
    unsigned int sz;
    unsigned int off2;
    unsigned int off3;
    unsigned int off4;
    unsigned int total;
    char *mem;
    char *obj;

    sz = (((b * 4 + 0x28a7) & ~3u) + c * 8 + 3) & ~3u;
    off2 = (sz + 3) & ~3u;
    off3 = (off2 + c * 0x44 + 3) & ~3u;
    off4 = (off3 + d * 4 + 3) & ~3u;
    total = (off4 + e * 0xc + 3) & ~3u;
    IsValidPtrIf((unsigned int)alloc);
    *(unsigned int *)g = total;
    if (alloc == 0) {
        fn_803C7660(0, 0, 0);
        return 0;
    }
    mem = (char *)MEMAllocFromAllocator(alloc, total);
    if (((unsigned int)mem & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x55, lbl_8048C79C + 0x44);
    }
    if (mem == 0) {
        return 0;
    }
    obj = mem + 0x288c;
    if (obj == 0) {
        fn_803C7660(0, 0, 0);
    } else {
        char *p1 = mem + ((b * 4 + 0x28a7) & ~3u);
        char *p2 = p1 + c * 4;
        *(char **)(obj + 0x0) = lbl_804AEFB8;
        *(char **)(obj + 0x4) = p1;
        *(char **)(obj + 0x8) = p2;
        *(int *)(obj + 0xc) = c;
        *(int *)(obj + 0x10) = 0;
        *(int *)(obj + 0x14) = 0;
        if (p1 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x2db, lbl_8048C79C + 0x70);
        }
        if (p2 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x2dc, lbl_8048C79C + 0x97);
        }
    }
    if (mem == 0) {
        fn_803C7660(0, 0, 0);
    } else {
        fn_803215E0(mem, (int)alloc, (int)obj, (int)(mem + off2), b, c, d, e, h);
    }
    return mem;
}
