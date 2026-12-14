// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" int *fn_800733DC(unsigned long, void *);
extern "C" void fn_801B40E4(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_801B454C(void *);
extern "C" void fn_800A9580(char *);
extern unsigned long lbl_805578F8;
static inline void call_9580(unsigned long x)
{
    fn_800A9580((char *)x + 0x1d4);
}
static inline int *try_new_obj(void *arg)
{
    try {
        return fn_800733DC(0xb38, arg);
    } catch (...) {
        fn_803C7660(0, 0, 0);
        return 0;
    }
}
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" unsigned long fn_801B4478(void *arg)
{
    int *p = fn_800733DC(0xb38, arg);
    if (p != 0) {
        try {
            fn_801B40E4(p);
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    p = (int *)lbl_805578F8;
    if (p != 0) {
        fn_801B454C(p);
    }
    fn_800A9580((char *)lbl_805578F8 + 0x1d4);
    return lbl_805578F8;
}
