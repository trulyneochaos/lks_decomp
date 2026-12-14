// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct {
    void *unk0;
    int unk4;
    void *unk8;
} S8018E8E0;

#pragma cplusplus on
extern "C" {
extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void *fn_8018E09C(void *);
extern void *fn_8018E990(void *);
}

struct E8Entry {
    char data[0x78];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    E8Entry();
    ~E8Entry();
};
