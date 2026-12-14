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
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    E198Entry();
    ~E198Entry();
};
extern "C" void fn_8006E198(void **self, void *heap)
{
    void *array;
    if (self[1] != 0) {
        OSReport(lbl_8045EEF8);
        return;
    }
    array = fn_8007342C(0x1d90, heap);
    if (array != 0) {
        try {
            array = __construct_new_array(array, fn_8006D868, dtor_8006D89C, 0xec, 0x20);
        } catch (...) {
        }
        if (!array) {
            fn_8007351C(array, heap);
            fn_803C7660(0, 0, 0);
        }
    }
    self[1] = array;
}
