// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S800CC214 {
    void* vt;
    char pad4[0x330];
    int f334;
    char f338;
} S800CC214;
extern char lbl_8049A55C[];
extern void fn_80090740(void*);
extern void fn_8007288C(void*);
extern void fn_800E118C(void*);
extern void fn_802BB988(void*);
extern void fn_800D85F4(void*);
void* fn_800CC214(void* p) {
    char* c = (char*)p;
    fn_80090740(p);
    *(void**)c = lbl_8049A55C;
    fn_8007288C(c + 0x28);
    fn_800E118C(c + 0x50);
    fn_802BB988(c + 0x31c);
    fn_800D85F4(c + 0x33c);
    *(int*)(c + 0x334) = 0;
    *(char*)(c + 0x338) = 0;
    return p;
}

