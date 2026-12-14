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
    S800FD428 *p = self;

    p->unk24 = 0x30;
    p->unk28 = new (heap) F428Entry[0x30];
    fn_803C7660(0, 0, 0);
    fn_8010FCD0(p->unk2c, heap, 0x30);
    p->unk24 = 0;
    p->unk10 = fn_8007342C(p->unk0 * 4, heap);
    p->unk6c = fn_8031F828(fn_800730CC((unsigned char *)heap), 0, 0x140);
    fn_80051F18();
    p->unk70 = fn_8031F828(fn_800730CC((unsigned char *)heap), 0, 0x140);
    fn_80051F18();
}
