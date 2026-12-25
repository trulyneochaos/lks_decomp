// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" int fn_800733DC(unsigned long, void *);
extern "C" void fn_80059E5C(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void __throw(int, int, int);
extern unsigned long lbl_80557584;

extern "C" int fn_80059DC0(void *arg)
{
    int p = fn_800733DC(0x2bb40, arg);
    if (p != 0) {
        try {
            fn_80059E5C((void *)p);
        } catch (...) {
            fn_8007347C((void *)p, arg);
            __throw(0, 0, 0);
        }
    }
    lbl_80557584 = p;
    return p;
}
