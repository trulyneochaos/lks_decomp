// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 unk0;
    u16 unk2;
    void *unk4;
} S8020E370;

extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void fn_8020E0F8(void *);
extern unsigned int fn_80336DCC(void **, const char *);
extern void fn_8020E214(S8020E370 *self, void *src, void *dst);
extern void fn_8020E4B0(void);
extern void qsort(void *base, u32 count, u32 size, void *cmp);

#pragma cplusplus on
struct E370Entry {
    char data[0x20];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    E370Entry();
    ~E370Entry();
};
#pragma cplusplus off

#pragma cplusplus on
extern "C" void fn_8020E370(S8020E370 *self, void *heap, void *src, u16 count)
{
    int i;
    char buf[8];
    void *mem;

    mem = fn_8007342C(count * 0x20 + 0x10, heap);
    if (mem != 0) {
        mem = __construct_new_array(mem, (void *)fn_8020E0F8, 0, 0x20, count);
    }
    fn_8007351C(mem, heap);
    fn_803C7660(0, 0, 0);
    self->unk0 = 0;
    self->unk2 = count;
    self->unk4 = mem;
    if (mem != 0) {
        for (i = 0; i < self->unk2; i++) {
            *((u8 *)self->unk4 + i * 0x20) = 0;
            *(int *)((u8 *)self->unk4 + i * 0x20 + 0x1c) = -1;
        }
    }
    if (self->unk4 != 0) {
        for (i = 0; i < count; i++) {
            *(int *)buf = *(int *)((u8 *)src + i * 0x20);
            fn_8020E214(self, buf, (u8 *)src + i * 0x20);
        }
    }
    qsort(self->unk4, self->unk0, 0x20, (void *)fn_8020E4B0);
}
