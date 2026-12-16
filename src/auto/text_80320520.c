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
    if (p == 0) return 0;
    if (((p & 0xFF000000) == 0x80000000) ||
        ((p & 0xFF800000) == 0x81000000) ||
        ((p & 0xF8000000) == 0x90000000) ||
        ((p & 0xFF000000) == 0xC0000000) ||
        ((p & 0xFF800000) == 0xC1000000) ||
        ((p & 0xF8000000) == 0xD0000000) ||
        ((p & 0xFFFFC000) == 0xE0000000))
        return 1;
    Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x4a, lbl_8048C79C + 0x10, p);
    return 0;
}
