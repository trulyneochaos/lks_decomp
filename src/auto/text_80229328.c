// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void fn_8007351C(void *, void *);
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" void dtor_8009EF30(void *);

struct Entry {
    char data[0x68];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    Entry();
    ~Entry();
};

extern "C" void fn_8022914C(Entry *);

struct EntryVt {
    virtual ~EntryVt();
};

extern "C" void fn_80229328(int *self, int a, int b, void *heap)
{
    int i;
    int offset;
    Entry *array;

    self[0] = (int)fn_8007342C((unsigned int)(a * 4), heap);
    self[1] = a;
    array = (Entry *)fn_8007342C((unsigned int)(b * 0x68 + 0x10), heap);
    if (array != 0) {
        array = (Entry *)__construct_new_array(array, (void (*)(void *))fn_8022914C, dtor_8009EF30, 0x68, b);
    }
    fn_803C7660(0, 0, 0);
    self[2] = (int)array;
    self[3] = b;
    for (i = 0, offset = 0; i < self[1]; i++, offset += 4) {
        *(int *)(self[0] + offset) = 0;
    }
    for (i = 0, offset = 0; i < self[3]; i++, offset += 0x68) {
        (**(void (***)(Entry *))((char *)self[2] + offset))((Entry *)((char *)array + offset));
    }
}
