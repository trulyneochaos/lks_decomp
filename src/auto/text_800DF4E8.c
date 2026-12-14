// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma push
#pragma cplusplus on
extern "C" {
char* fn_80059AB4();
void fn_800DF450(void*);
void fn_800DF65C(void*, short, void*, float, float);
void* fn_800733DC(unsigned long, void*);
void fn_8007347C(void*, void*);
void* fn_8008FBA8(void*, void*);
void fn_803C7660(int, int, int);
void dtor_800DF5FC(void*, short);
void* memcpy(void*, const void*, unsigned long);
}
inline void* operator new(unsigned long n, void* heap) { return fn_800733DC(n, heap); }
inline void operator delete(void* p, void* heap) { fn_8007347C(p, heap); }
struct Entry800DF4E8 {
    char base[0x14];
    short id;
    char payload[0x2e];
    Entry800DF4E8() { fn_800DF450(this); }
};
#pragma pop
// split_file divides it into the game's real files (file_status shows its range).
