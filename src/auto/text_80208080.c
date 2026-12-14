// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" int fn_80052AA4(const int *entry);
extern "C" void *fn_8007342C(int size);
extern "C" void fn_8007351C(void *p, void *arg);
extern "C" void *__construct_new_array(void *p, void *ctor, void *dtor, int a, int b);
extern "C" void fn_803C7660(int a, int b, int c);
extern "C" void fn_80209288();
extern "C" void fn_80208170();
extern void *lbl_80557990;
extern int lbl_804DF314[8];
extern unsigned short lbl_80557998;
extern int lbl_80557994;
#pragma cplusplus on
extern "C" void fn_803C7660(int a, int b, int c);
struct Unit80208080 {
    int pad[4];
    int ids[4];
};

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80208080(int a, int b)
{
    int id = fn_80052AA4((const int *)b);
    void *p = 0;
    int *arr = lbl_804DF314;
    void *pool;

    arr[0] = id;
    arr[1] = 0;
    if (id != 0) {
        pool = lbl_80557990;
        p = fn_8007342C(id * 0x3c + 0x10);
        if (p != 0) {
            try {
                p = __construct_new_array(p, (void *)fn_80209288, (void *)fn_80208170, 0x3c, id);
                fn_8007351C(p, pool);
            } catch (...) {
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_804DF314[1] = (int)p;
    }
    if ((unsigned int)a > 1) {
        lbl_80557998 = (unsigned short)fn_80052AA4((const int *)(b + 8));
    }
    lbl_80557994 = 0;
    return 1;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
