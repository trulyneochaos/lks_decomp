// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_8015FF6C(void *);
extern "C" void fn_801600B0(int);
extern unsigned long lbl_80557830;
static void fn_8015FEE8_inner(void *p, void *arg)
{
    try {
        fn_8015FF6C(p);
    } catch (...) {
        fn_8007347C(p, arg);
        fn_803C7660(0, 0, 0);
        throw;
    }
}

extern "C" int fn_8015FEE8(void *arg)
{
    int p = fn_800733DC(0x5384, arg);
    if (p != 0) {
        try {
            fn_8015FF6C((void *)p);
        } catch (...) {
            fn_8007347C((void *)p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_80557830 = p;
    fn_801600B0(p);
    return lbl_80557830;
}
