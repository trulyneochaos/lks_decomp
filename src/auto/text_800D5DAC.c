// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma push
#pragma cplusplus on
extern "C" {
char* fn_80059AB4();
void fn_800D5D60(void*);
void* fn_800733DC(unsigned long, void*);
void fn_8007347C(void*, void*);
void* fn_8008FBA8(void*, void*);
void fn_800906B4(void*, void*);
void dtor_8004B6C8(void*, short);
char* strcpy(char*, const char*);
void* memcpy(void*, const void*, unsigned long);
}
inline void* operator new(unsigned long n, void* heap) { return fn_800733DC(n, heap); }
inline void operator delete(void* p, void* heap) { fn_8007347C(p, heap); }
struct Entry800D5DAC {
    char base[32];
    short id;
    char first[64];
    char second[64];
    short pad;
    Entry800D5DAC() { fn_800D5D60(this); }
};
#pragma pop
// split_file divides it into the game's real files (file_status shows its range).
