// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void fn_8007351C(void *, void *) throw();
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" void fn_8007288C(void *);
extern "C" void dtor_800728BC(void *);
extern "C" void fn_800728C0(void *);
extern "C" void fn_800728E4(void *, void *, int, int);
extern int lbl_80555B10;
extern int lbl_80555B14;

struct Unk801537A8 {
    char data[0x20];
    virtual const char *v08() { return 0; }
    virtual void v0C(int) { }
    virtual void v10(int) { }
    virtual void v14(int) { }
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
};
