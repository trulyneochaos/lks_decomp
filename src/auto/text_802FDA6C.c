// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804896EB[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_8032D2DC(void *);
extern int fn_8032D698(void *);
extern int fn_8032D8B4(void *);
extern int fn_8032DAD0(void *);
extern void *MEMAllocFromAllocator(void *, unsigned long);
#ifdef __MWERKS__
extern void fn_802FDF0C();
#else
extern void fn_802FDF0C(...);
#endif
extern void fn_803C7660(int, int, int);
typedef struct { int *data; } ResHandle_802FDA6C;
#pragma cplusplus on
struct Inst_802FDA6C {
    char storage[0x38];
    static void *operator new(unsigned long, void *p) { return p; }
    static void operator delete(void *, void *) {}
    Inst_802FDA6C(void *alloc, ResHandle_802FDA6C h, void *p1, void *p2, void *p3, void *p4)
    {
        fn_802FDF0C(this, alloc, 0, &h, p1, p2, p3, p4);
    }
    Inst_802FDA6C(void *alloc, void *p1, void *p2, void *p3, void *p4, ResHandle_802FDA6C h)
    {
        fn_802FDF0C(this, alloc, &h, p1, p2, p3, p4);
    }
            Inst_802FDA6C(void *alloc, ResHandle_802FDA6C *h, void *p1, void *p2, void *p3, void *p4)
        {
            ResHandle_802FDA6C t;
            t.data = h->data;
            fn_802FDF0C(this, alloc, &t, p1, p2, p3, p4);
        }
};
#pragma cplusplus reset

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

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_802FDA6C(void *alloc, unsigned long *size, ResHandle_802FDA6C *res, int cache)
{
    unsigned long o1, o2, o3, total;
    int a, b, c, d;
    char *mem, *p1, *p2, *p3, *p4;
    if (!res->data) return 0;
    a = cache ? fn_8032D2DC(res) : 0;
    b = cache ? fn_8032D698(res) : 0;
    c = cache ? fn_8032D8B4(res) : 0;
    d = cache ? fn_8032DAD0(res) : 0;
    a <<= 3;
    b <<= 6;
    c <<= 4;
    d *= 0x34;
    o1 = ((unsigned long)(a + 0x38 + 3)) & ~3;
    o2 = (o1 + b + 3) & ~3;
    o3 = (o2 + c + 3) & ~3;
    total = (o3 + d + 3) & ~3;
    if (size) {
        PTRCHK_DA6C(size, 0x45b, 0x2fd);
        *size = total;
    }
    if (!alloc) return 0;
    PTRCHK_DA6C(alloc, 0x464, 0x331);
    mem = (char *)MEMAllocFromAllocator(alloc, total);
    if (!mem) return 0;
    PTRCHK_DA6C(mem, 0x46e, 0x365);
    if ((unsigned long)mem & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804896EB, 0x46f, lbl_804896EB + 0x397, mem);
    new (mem) Inst_802FDA6C(alloc, res, p4 = a ? mem + 0x38 : 0, p3 = b ? mem + o1 : 0, p2 = c ? mem + o2 : 0, p1 = d ? mem + o3 : 0);
    return mem;
}
#pragma cplusplus reset
