// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" char *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C5434(void *, void *, void *, int, int);
extern "C" void fn_80150F90();
extern "C" void dtor_80138754();
extern "C" void fn_801387A8(void *);
extern "C" char *lbl_805577CC;
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" __declspec(noreturn) void fn_803C7660(int, int, int);
extern "C" char *fn_80138698(void *heap)
{
    if (heap != 0) {
        char *p = fn_800733DC(0x42c, heap);
        if (p != 0) {
            try {
                fn_803C5434(p + 0x14, (void *)fn_80150F90, (void *)dtor_80138754, 0xb0, 3);
                *(int *)(p + 0x3fc) = 0;
                *(int *)(p + 0x400) = 0;
            } catch (...) {
                fn_8007347C(p, heap);
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_805577CC = p;
        if (p != 0) {
            fn_801387A8(p);
        }
    }
    return lbl_805577CC;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
