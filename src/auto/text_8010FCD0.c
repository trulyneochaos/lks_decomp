// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" void fn_8007351C(void *, void *) throw();
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" void fn_8010F9B4(void *);
extern "C" void fn_8010FE08(void *);

struct CtorEntry {
    int unk0;
    char data[0x1c];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    CtorEntry();
    ~CtorEntry();
};

struct FCD0Node {
    char data[0x54];
};

struct FCD0Mgr {
    unsigned int count;
    FCD0Node *array;
    FCD0Node *unk_8;
    FCD0Node *unk_c;
    FCD0Node *head;
    FCD0Node *tail;
};
