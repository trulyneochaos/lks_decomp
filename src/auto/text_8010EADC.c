// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" void *fn_8010EA2C(void *);
extern "C" void fn_8010EB70(int *);
extern unsigned long lbl_80557768;
extern "C" unsigned long fn_8010EADC(void *arg)
{
    int *p = fn_800733DC(0x103c, arg);
    if (p != 0) {
        try {
            fn_8010EA2C(p);
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_80557768 = (unsigned long)p;
    if (p != 0) {
        fn_8010EB70(p);
    }
    return lbl_80557768;
}
