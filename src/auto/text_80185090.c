// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int OSReport(const char *, ...);
extern "C" void *fn_8007342C(unsigned int, void *);
#ifdef __MWERKS__
extern "C" void fn_8007351C(void *, void *) throw();
#else
extern "C" void fn_8007351C(void *, void *) throw(...);
#endif
extern "C" void *__construct_new_array(void *, void *, void *, unsigned int, unsigned int);
extern "C" void fn_803C7660(void *, void *, void *);
extern "C" void fn_801851C0(void);
extern "C" void fn_801851EC(void *, int);
extern char lbl_8046DC1A[];

#pragma cplusplus on
struct Unk80185090_ArrDtor {
    ~Unk80185090_ArrDtor();
};

inline Unk80185090_ArrDtor::~Unk80185090_ArrDtor() { ::fn_801851C0(); }

struct Unk80185090_Arr {
    char pad[0x20];
    void *delfn;
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
#ifdef __MWERKS__
    Unk80185090_Arr() { delfn = &fn_801851C0; }
#else
    Unk80185090_Arr() { delfn = (void *)&fn_801851C0; }
#endif
    ~Unk80185090_Arr() {}
};

struct Unk80185090 {
    void *unk_0;
    void *unk_4;
    void *unk_8;
    int unk_c;
    char pad_0x10[8];
    int unk_18;
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80185090(struct Unk80185090 *self, void *heap);
#pragma cplusplus on
void fn_80185090(struct Unk80185090 *self, void *heap)
{
    OSReport(lbl_8046DC1A + 5, 0x3c);
    self->unk_4 = new (heap) Unk80185090_Arr[0x40];
    fn_801851EC(self, 0);
    self->unk_8 = new (heap) Unk80185090_Arr[0x40];
    fn_801851EC(self, 1);
    self->unk_c = 0;
    self->unk_0 = 0;
    self->unk_18 = 0;
}
