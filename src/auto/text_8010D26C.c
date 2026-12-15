// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef unsigned int u32;
extern int OSReport(const char *, ...);
extern void *fn_8007342C(int size, int a2);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, int a2);
extern void fn_803C7660(int, int, int);
extern void *fn_800728E4(void *p, void *base, int size, int mode);
extern void *fn_8010D474(void *);
extern void *fn_8010D4A4(void *, int);
extern char lbl_80465EEC[];

typedef struct SAval {
    char unk_00[0xc];
    short unk_0c;
    short unk_0e;
    short unk_10;
    short unk_12;
    void *unk_14;
    u32 unk_18;
    u32 unk_1c;
    void *unk_20;
    void *unk_24;
    void *unk_28;
    char unk_2c[0x24];
    char unk_50[0x2c];
} SAval;

typedef struct AllocObj {
    void *vtable;
} AllocObj;

typedef struct AllocVtbl {
    void *unk_00[3];
    void *(*alloc)(AllocObj *, void *);
} AllocVtbl;

static void *allocEntry(void *heap, void *p)
{
    return (*(AllocVtbl **)heap)->alloc((AllocObj *)heap, p);
}
void fn_8010D26C(char *self, void *heap)
{
    void *mem;
    void *p;
    void *c;
    int w;
    int i;
    int j;

    if (heap == 0)
        return;
    w = *(u32 *)(self + 0x18) * *(u32 *)(self + 0x1c);
    mem = fn_8007342C(w + 0x10, (int)heap);
    if (mem != 0)
        mem = __construct_new_array(mem, (void *)fn_8010D474, (void *)fn_8010D4A4, 1, w);
    fn_8007351C(mem, (int)heap);
    fn_803C7660(0, 0, 0);
    *(void **)(self + 0x14) = mem;
    if ((p = (void *)((int (*)(void *, void *))(**(char ***)heap + 0xc))(heap, *(void **)(self + 0x24))) != 0) {
        if (*(void **)(self + 0x14) == 0)
            OSReport(lbl_80465EEC);
        else
            fn_800728E4(self + 0x2c, p, 1, 1);
    }
    c = *(void **)(self + 0x28);
    if (c != 0) {
        p = (void *)((int (*)(void *, void *))(**(char ***)heap + 0xc))(heap, c);
        fn_800728E4(self + 0x50, p, 1, 1);
    }
    if (*(void **)(self + 0x14) == 0)
        return;
    for (i = 0; i < *(u32 *)(self + 0x18); i++) {
        for (j = 0; j < *(u32 *)(self + 0x1c); j++) {
            if (i < *(short *)(self + 0xc) && j < *(short *)(self + 0xe) &&
                i >= *(short *)(self + 0x10) && j != *(short *)(self + 0x12)) {
                int idx = (i - *(short *)(self + 0xc)) * *(u32 *)(self + 0x1c) + (j - *(short *)(self + 0xe));
                ((unsigned char *)mem)[idx] = (((unsigned char *)mem)[idx] & 0xfffffff0) | 1;
            }
        }
    }
}
