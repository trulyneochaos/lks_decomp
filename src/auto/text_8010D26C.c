// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
extern int OSReport(const char *, ...);
extern void *fn_8007342C(int size, int a2);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, int a2);
extern void fn_803C7660(int, int, int);
extern void *fn_800728E4(void *p, void *base, int size, int mode);
extern void fn_8010D474(void);
extern void fn_8010D4A4(void);
extern char lbl_80465EEC[];
#pragma cplusplus on
#pragma cplusplus reset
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
    w = *(u32 *)(self + 0x18);
    mem = fn_8007342C(w * *(u32 *)(self + 0x1c) + 0x10, (int)heap);
    if (mem != 0)
        mem = __construct_new_array(mem, (void *)fn_8010D474, (void *)fn_8010D4A4, 1, w * *(u32 *)(self + 0x1c));
    fn_8007351C(mem, (int)heap);
    fn_803C7660(0, 0, 0);
    *(void **)(self + 0x14) = mem;
    c = *(void **)(self + 0x24);
    p = (void *)((int (*)(void *, void *))(**(char ***)heap + 0xc))(heap, c);
    if (p != 0) {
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
    if (mem == 0)
        return;
    for (i = 0; i < w; i++) {
        for (j = 0; j < *(u32 *)(self + 0x1c); j++) {
            if (i < *(short *)(self + 0xc) && j < *(short *)(self + 0xe) &&
                i >= *(short *)(self + 0x10) && j != *(short *)(self + 0x12)) {
                int idx = (i - *(short *)(self + 0xc)) * *(u32 *)(self + 0x1c) + (j - *(short *)(self + 0xe));
                ((unsigned char *)mem)[idx] = (((unsigned char *)mem)[idx] & 0xfffffff0) | 1;
            }
        }
    }
}
