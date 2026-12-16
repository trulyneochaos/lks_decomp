// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804896EB[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_8032D2DC(void *);
extern int fn_8032D698(void *);
extern int fn_8032D8B4(void *);
extern int fn_8032DAD0(void *);
extern void *MEMAllocFromAllocator(void *, unsigned long);
extern void fn_802FDF0C(void *, void *, void *, void *, void *, void *);
extern void fn_803C7660(int, int, int);
typedef struct { int *data; } ResHandle_802FDA6C;

#define PTRCHK_DA6C(q, line, off) { \
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1; \
    unsigned long hi = (unsigned long)(q) & 0xFF000000; \
    if (hi != 0x80000000 && ((unsigned long)(q) & 0xFF800000) != 0x81000000) b10 = 0; \
    if (!b10 && ((unsigned long)(q) & 0xF8000000) != 0x90000000) b9 = 0; \
    if (!b9 && hi != 0xC0000000) b8 = 0; \
    if (!b8 && ((unsigned long)(q) & 0xFF800000) != 0xC1000000) b7 = 0; \
    if (!b7 && ((unsigned long)(q) & 0xF8000000) != 0xD0000000) b6 = 0; \
    if (!b6 && ((unsigned long)(q) & 0xFFFFC000) != 0xE0000000) b5 = 0; \
    if (!b5) Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, line, lbl_804896EB + off, (void *)(q)); }
