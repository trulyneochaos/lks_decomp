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

class Unk801537A8Base {
public:
    char data[0x20];
    virtual const char *v08() { return 0; }
    virtual void v0C(int) { }
    virtual void v10(int) { }
    virtual void v14(int) { }
};

extern "C" void fn_801537A8(void **self, Unk801537A8 *arg)
{
    int i;
    int sizeOff;
    int objOff;
    Unk801537A8 *array;

    self[0] = fn_8007342C(lbl_80555B10 * 4, arg);
    array = new (arg) Unk801537A8[lbl_80555B10];
    fn_8007351C(array, arg);
    fn_803C7660(0, 0, 0);
    self[1] = array;
    for (i = 0, sizeOff = 0, objOff = 0; i < lbl_80555B10; i++, sizeOff += 4, objOff += 0x24) {
        *(int *)((char *)self[0] + sizeOff) = 0;
        fn_800728C0((char *)self[1] + objOff);
        fn_800728E4((char *)self[1] + objOff, (void *)arg->v08(), lbl_80555B14, 1);
    }
}
