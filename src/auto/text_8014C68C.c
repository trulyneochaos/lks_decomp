// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007288C(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" void fn_80134F8C(void *);
extern "C" void fn_80135D00(void *);
extern "C" void fn_80135834(void *);
extern "C" void fn_801536BC(void *);
extern "C" void fn_8014A8B4(void *);
extern "C" void fn_80134D8C(void *);
extern "C" void fn_80138698(void *);
extern "C" void fn_8023A8BC(void *);
extern "C" void fn_802BE100(void *);
extern "C" void fn_802BE73C(void *);
extern void *lbl_805577F8;
extern "C" void *fn_8014C68C(void *arg)
{
    void *p = fn_800733DC(0x3c, arg);
    if (p != 0) {
        try {
            fn_8007288C((char *)p + 0x10);
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_805577F8 = p;
    if (p != 0) {
        fn_80134F8C(arg);
        fn_80135D00(arg);
        fn_80135834(arg);
        fn_801536BC(arg);
        fn_8014A8B4(arg);
        fn_80134D8C(arg);
        fn_80138698(arg);
        fn_8023A8BC(arg);
        fn_802BE100(arg);
        fn_802BE73C(arg);
        *((char *)p + 0x38) = 0;
    }
    return lbl_805577F8;
}
