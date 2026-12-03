// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_800AEAD8(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" void fn_800AEE78(void *, void *);
extern void *lbl_805576A8;
extern "C" void *fn_800AED54(void *arg)
{
    void *p;
    if (arg == 0)
        return 0;
    p = fn_800733DC(0x7bbc, arg);
    if (p != 0) {
        try {
            fn_800AEAD8(p);
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_805576A8 = p;
    if (p != 0)
        fn_800AEE78(p, arg);
    return lbl_805576A8;
}
