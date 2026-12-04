// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void *fn_800ED608(void *);
extern "C" void fn_800ED8B4(int *);
extern unsigned long lbl_80557710;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma optimization_level 3
extern "C" unsigned long fn_800ED564(void *arg)
{
    int *p;
    if ((p = fn_800733DC(0x202ac, arg)) != 0) {
        try {
            fn_800ED608(p);
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_80557710 = (unsigned long)p;
    if (p != 0) {
        fn_800ED8B4((int *)*(volatile unsigned long *)&lbl_80557710);
    }
    return lbl_80557710;
}
