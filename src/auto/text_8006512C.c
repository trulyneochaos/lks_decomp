// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" int fn_800733DC(unsigned long, void *);
extern "C" void fn_800651B0(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern unsigned long lbl_805575CC;

extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" int fn_8006512C(void *arg)
{
    int p = fn_800733DC(0x1810, arg);
    if (p != 0) {
        try {
            fn_800651B0((void *)p);
        } catch (...) {
            fn_8007347C((void *)p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_805575CC = p;
    return p;
}
