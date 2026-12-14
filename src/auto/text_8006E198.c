// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void fn_8007351C(void *, void *) throw();
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" int OSReport(const char *, ...);
extern "C" void fn_8006D868(void *);
extern "C" void dtor_8006D89C(void *);
extern char lbl_8045EEF8[];

struct E198Entry {
    char data[0xec];
    static void *operator new[](unsigned long size, void *heap) { return __construct_new_array(fn_8007342C(size, heap), fn_8006D868, dtor_8006D89C, size, 0x20); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    E198Entry();
    ~E198Entry();
};
#pragma cplusplus on
extern "C" void fn_8006E198(void **self, void *heap)
{
    if (self[1] != 0) {
        OSReport(lbl_8045EEF8);
        return;
    }
    E198Entry *p = new (heap) E198Entry[0x20];
    self[1] = p;
}
