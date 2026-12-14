// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma push
#pragma cplusplus on
extern "C" {
void fn_800A2108(void*);
void* fn_800A21DC(void*, void*, int, int);
void* fn_8008B3B8();
int fn_8008AED8(void*, void*);
int fn_8008B0C0(void*, void*);
void* fn_800733DC(unsigned long, void*);
void fn_8007347C(void*, void*);
void* fn_8008FBA8(void*, void*);
void fn_8008FB58(void*, void*);
void fn_803C7660(int, int, int);
void* memcpy(void*, const void*, unsigned long);
}
inline void* operator new(unsigned long n, void* heap) { return fn_800733DC(n, heap); }
inline void operator delete(void* p, void* heap) { fn_8007347C(p, heap); }
extern char lbl_804AB5B0[];
extern char lbl_804AB6DC[];
struct Entry802AF794 {
    char base[32];
    char other[0x1c];
    char flag38;
    char flag39;
    char flag3a;
    char flag3b;
    char pad[0x3c];
    char first[0x40];
    short tail;
    Entry802AF794() { fn_800A2108(this); }
};
#pragma pop

