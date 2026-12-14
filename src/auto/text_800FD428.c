// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct {
    char pad0[0x24];
    int unk24;
    void *unk28;
    char pad2c[0x40];
} S800FD428;

#pragma cplusplus on
extern "C" {
extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void fn_8010FCD0(void *, void *, int);
extern void *fn_800730CC(void *);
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
