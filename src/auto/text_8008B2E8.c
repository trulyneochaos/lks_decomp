// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" void fn_8008B25C(void);
extern "C" void fn_8008A948(void *);
extern "C" void fn_8008FFF0(void *, void *, int);
extern int *lbl_80557628;
extern "C" int *fn_8008B2E8(void *arg)
{
    int *p = fn_800733DC(0x70, arg);
    if (p != 0) {
        try {
            fn_8008B25C();
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_80557628 = p;
    if (p != 0) {
        fn_8008A948(p);
    }
    fn_8008FFF0(lbl_80557628, arg, 0x2000);
    return lbl_80557628;
}
