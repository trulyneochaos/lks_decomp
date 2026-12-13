// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int fn_80052AA4(const int *entry);
extern "C" void *fn_8007342C(int size);
extern "C" void fn_8007351C(void *p, void *arg);
extern "C" void *__construct_new_array(void *p, void *ctor, void *dtor, int a, int b);
extern "C" void fn_803C7660(int a, int b, int c);
extern void fn_802091F0();
extern void fn_80207F28();
extern void *lbl_80557990;
extern int lbl_804DF314[8];
extern unsigned short lbl_80557998;
extern int lbl_80557994;

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80207E30(int a, int b)
{
    int n = fn_80052AA4((const int *)b);
    void *p;
    void *obj;
    int *arr = lbl_804DF314;
    void *pool;
    void *buf;

    arr[0] = n;
    arr[1] = 0;
    if (n != 0) {
        pool = lbl_80557990;
        buf = fn_8007342C(n * 0x28 + 0x10);
        if (buf != 0) {
            try {
                p = __construct_new_array(buf, (void *)fn_802091F0, (void *)fn_80207F28, 0x28, n);
                fn_8007351C(p, pool);
            } catch (...) {
                fn_803C7660(0, 0, 0);
            }
        } else {
            p = buf;
        }
        arr[1] = (int)p;
    }
    lbl_80557998 = 0;
    if (a > 1) {
        lbl_80557998 = (unsigned short)fn_80052AA4((const int *)(b + 8));
    }
    lbl_80557994 = 0;
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
