// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;

typedef struct {
    u16 unk0;
    u16 unk2;
    void *unk4;
} S8020E134;

extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
#pragma cplusplus on
struct E134Entry {
    char data[0x20];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    E134Entry();
    ~E134Entry();
};
#pragma cplusplus off

extern void *fn_8020E0F8(void *);

#pragma use_lmw_stmw on
void fn_8020E134(S8020E134 *self, void *heap, u16 count)
{
    int i;
    void *mem;
    unsigned char *p;

    self->unk0 = 0;
    self->unk2 = count;
    if (count != 0) {
        mem = fn_8007342C(count * 0x20 + 0x10, heap);
        if (mem != 0) {
            mem = __construct_new_array(mem, (void *)fn_8020E0F8, 0, 0x20, count);
        }
        fn_8007351C(mem, heap);
    } else {
        mem = 0;
    }
    fn_803C7660(0, 0, 0);
    self->unk4 = mem;
    if (mem != 0) {
        i = 0;
#ifdef __MWERKS__
        p = mem;
#else
        p = (unsigned char *)mem;
#endif
        while (i < self->unk2) {
            p[0] = 0;
            *(int *)(p + 0x1c) = -1;
            p += 0x20;
            i++;
        }
    }
}
