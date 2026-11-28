// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void* fn_800733DC(unsigned long, void*);
extern "C" void fn_8007347C(void*, void*);
extern "C" void fn_800BA488(void*);
extern "C" int fn_8008FBA8(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

class Unk800BB9E8 {
public:
    char data[0x30];

    void* operator new(unsigned long size, void* heap) { return fn_800733DC(size, heap); }
    void operator delete(void* ptr, void* heap) { fn_8007347C(ptr, heap); }
    Unk800BB9E8() { fn_800BA488(this); }
};
