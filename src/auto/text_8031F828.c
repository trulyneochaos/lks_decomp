// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern char lbl_8048C6C0[];
extern char lbl_804AEF40[];
extern void *MEMAllocFromAllocator(void *allocator, unsigned int size);
extern void fn_8031ED80(void *p);
extern void fn_803C7660(int a, int b, int c);

void *fn_8031F828(void *allocator, unsigned int *id, int count)
{
    int f10 = 1, f9 = 1, f8 = 1, f7 = 1, f6 = 1, f5 = 1;
    unsigned int t;
    unsigned int size;
    void *p;

    size = ((count << 2) + 0xeb) & ~3u;
    if (id != 0) {
        t = (unsigned int)id & 0xff000000u;
        if (!((t == 0x80000000u) | (0)) && !(((unsigned int)id & 0xff800000u) == 0x81000000u)) f10 = 0;
        if (!(f10) && !(((unsigned int)id & 0xf8000000u) == 0x90000000u)) f9 = 0;
        if (!(f9) && !((t) == 0xc0000000u)) f8 = 0;
        if (!(f8) && !(((unsigned int)id & 0xff800000u) == 0xc1000000u)) f7 = 0;
        if (!(f7) && !(((unsigned int)id & 0xf8000000u) == 0xd0000000u)) f6 = 0;
        if (!(f6) && !(((unsigned int)id & 0xffffc000u) == 0xe0000000u)) f5 = 0;
        if (!f5) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048C6C0, 0x224, lbl_8048C6C0 + 0x32, id);
        }
        *id = size;
        if (allocator != 0) {
            p = MEMAllocFromAllocator(allocator, size);
            if (((unsigned int)p & 3) != 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048C6C0, 0x22e, lbl_8048C6C0 + 0x66);
            }
            if (p == 0) {
                return 0;
            }
            fn_8031ED80(p);
            *(char **)p = lbl_804AEF40;
            *(void **)((char *)p + 0xdc) = (char *)p + 0xe8;
            *(int *)((char *)p + 0xe0) = count;
            *(int *)((char *)p + 0xe4) = 0;
            if ((char *)p + 0xe8 == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8048C6C0, 0x365, lbl_8048C6C0 + 0x92);
            }
            *(unsigned int *)((char *)p + 0xcc) |= 0x60000000u;
        }
    } else {
        fn_803C7660(0, 0, 0);
    }
    return p;
}
