// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
extern "C" {
void* fn_80090740(void*);
void fn_800E09A8(void*);
int fn_800EC4AC(char*);
void fn_800CD620(void*, unsigned int);
char* fn_80059AB4();
void* fn_800733DC(unsigned long, void*);
void fn_8007347C(void*, void*);
void* fn_803C7660(void*, void*, void*);
void* fn_8008FBA8(void*, void*);
void* memcpy(void*, const void*, unsigned long);
}
inline void* operator new(unsigned long n, void* heap) { return fn_800733DC(n, heap); }
inline void operator delete(void* p, void* heap) { fn_8007347C(p, heap); }
struct Entry8011F148 {
    char base[32];
    char data[36];
    short pad;
    Entry8011F148() { fn_80090740(this); fn_800E09A8((char*)this + 0x24); }
};
struct List8011F148 { char pad[0x10]; bool enabled; };
#pragma pop
