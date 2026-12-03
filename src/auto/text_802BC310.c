// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_802BC3BC(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern void *lbl_80557B40;
extern "C" int fn_802BC310(void *arg)
{
    void *p = lbl_80557B40;
    if (p == 0) {
        p = fn_800733DC(0x570, arg);
        if (p != 0) {
            try {
                fn_802BC3BC(p);
            } catch (...) {
                fn_8007347C(p, arg);
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_80557B40 = p;
    }
    return 1;
}
