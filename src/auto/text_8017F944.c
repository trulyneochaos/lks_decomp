// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" char *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C5434(void *, void *, void *, int, int);
extern "C" void fn_8007288C();
extern "C" void dtor_800728BC();
extern "C" void fn_80073D6C(void *);
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" char *fn_8017FA5C(void *, void *, void *, void *);
extern "C" char *lbl_80557860;
extern "C" char *fn_8017F944(void *heap, void *a, void *b)
{
    if (heap != 0 && a != 0 && b != 0) {
        char *p = fn_800733DC(0x3f4, heap);
        if (p != 0) {
            try {
                fn_803C5434(p + 0x54, (void *)fn_8007288C, (void *)dtor_800728BC, 0x24, 4);
                fn_80073D6C(p + 0xfc);
            } catch (...) {
                fn_8007347C(p, heap);
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_80557860 = p;
        if (p != 0) {
            fn_8017FA5C(p, heap, a, b);
        }
    }
    return lbl_80557860;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
