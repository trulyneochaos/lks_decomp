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
    int b0 = 1, b1 = 1, b2 = 1, b3 = 1, b4 = 1, b5 = 1;
    if ((p & 0xFF000000) != 0x80000000) {
        if ((p & 0xFF800000) != 0x81000000) b1 = 0;
    } else b0 = 0;
    if (b1 && (p & 0xF8000000) != 0x90000000) b2 = 0;
    if (b2 && (p & 0xFF000000) != 0xC0000000) b3 = 0;
    if (b3 && (p & 0xFF800000) != 0xC1000000) b4 = 0;
    if (b4 && (p & 0xF8000000) != 0xD0000000) b5 = 0;
    if (b5 && (p & 0xFFFFC000) != 0xE0000000) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x4a, lbl_8048C79C + 0x10, p);
    }
    return 0;
}

void *fn_80320520(void *alloc, int a, int b, int c, int d, int e, int f, int g, int h)
{
    unsigned int sz = ((((b * 4 + 0x28a7) & ~3u) + c * 8 + 3) & ~3u);
    unsigned int off2 = (sz + 3) & ~3u;
    unsigned int off3 = (off2 + c * 0x44 + 3) & ~3u;
    unsigned int off4 = (off3 + d * 4 + 3) & ~3u;
    unsigned int off5 = (off4 + e * 0xc + 3) & ~3u;
    unsigned int total;
    char *mem;
    char *obj;

    IsValidPtrIf((unsigned int)alloc);
    total = off5;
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
