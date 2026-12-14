// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void fn_8007351C(void *, void *);
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" void fn_8022914C(void *);
extern "C" void dtor_8009EF30(void *);

struct Entry {
    char data[0x68];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    Entry();
    ~Entry();
};
