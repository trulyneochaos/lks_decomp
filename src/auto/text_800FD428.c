// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    void *unk10;
    char pad14[0x10];
    int unk24;
    void *unk28;
    char unk2c[0x40];
    void *unk6c;
    void *unk70;
} S800FD428;

#pragma cplusplus on
extern "C" {
extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void fn_8010FCD0(void *, void *, int);
extern void *fn_800730CC(unsigned char *);
extern void *fn_8031F828(void *, int, int);
extern void fn_80051F18(void);
}

#pragma cplusplus off
extern void fn_8009B300(void);
extern void fn_80065FC8(void);
#pragma cplusplus on

struct F428Entry {
    char data[0xc];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    F428Entry();
    ~F428Entry();
};

#pragma use_lmw_stmw on
extern "C" void fn_800FD428(S800FD428 *self, void *heap)
{
    void *obj;
    int count = 0x30;

    self->unk24 = count;
    self->unk28 = 0;
    obj = fn_8007342C(count * 0xc + 0x10, heap);
    if (obj != 0) {
        obj = __construct_new_array(obj, (void *)fn_8009B300, (void *)fn_80065FC8, 0xc, count);
    }
    fn_8007351C(obj, heap);
    fn_803C7660(0, 0, 0);
    self->unk28 = obj;
    fn_8010FCD0(self->unk2c, heap, count);
    self->unk24 = 0;
    self->unk10 = fn_8007342C(self->unk8 * 4, heap);
    self->unk6c = fn_8031F828(fn_800730CC((unsigned char *)heap), 0, 0x140);
    fn_80051F18();
    self->unk70 = fn_8031F828(fn_800730CC((unsigned char *)heap), 0, 0x140);
    fn_80051F18();
}
