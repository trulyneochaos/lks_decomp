// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_800733DC(unsigned long, void *);
extern "C" void fn_801CBBD4(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" void fn_801CBD78(int);
extern "C" void fn_801CBED0(unsigned long, void *);
extern unsigned long lbl_80557978;
extern unsigned int lbl_80555F60;
extern "C" unsigned long fn_801CBB20(void *arg)
{
    int p = fn_800733DC(0x95b4, arg);
    if (p != 0) {
        try {
            fn_801CBBD4((void *)p);
        } catch (...) {
            fn_8007347C((void *)p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_80557978 = p;
    if (p != 0) {
        fn_801CBD78(p);
        fn_801CBED0(lbl_80557978, arg);
        lbl_80555F60 = 1;
    }
    return lbl_80557978;
}
