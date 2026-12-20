// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern int fn_800733DC(int size, void *heap);
extern void fn_8007347C(void *p, void *heap);
extern void fn_8014845C(int self, int *arg, int a, int b);
extern void fn_803C7660(int a, int b, int c);
#endif
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_800733DC(int size, void *heap);
extern "C" void fn_8007347C(void *p, void *heap);
extern "C" void fn_8014845C(int self, int *arg, int a, int b);
extern "C" void fn_803C7660(int a, int b, int c);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_8014B094(int self, int *obj, int arg, void *heap)
{
    int p;

    p = fn_800733DC(0x3b0, heap);
    if (p != 0) {
        try {
            fn_8014845C(p, obj, arg, (int)heap);
        } catch (...) {
            fn_8007347C((void *)p, heap);
            fn_803C7660(0, 0, 0);
        }
    }
    if (p == 0) {
        return 0;
    }
    {
        int (*fn)(int *) = *(int (**)(int *))((char *)(*(void ***)obj) + 0x10);
        *(int *)(self + (short)fn(obj) * 4 + 0x20) = p;
    }
    *(int *)(self + 0xa48) += 1;
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
