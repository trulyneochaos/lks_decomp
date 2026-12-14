// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" int fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_802DBDD0(void *);
extern int lbl_80557BE8;

static void init(void *p, void *arg)
{
    try {
        fn_802DBDD0(p);
    } catch (...) {
        fn_8007347C(p, arg);
        fn_803C7660(0, 0, 0);
    }
}

extern "C" int fn_802DC540(void *arg)
{
    int p;

    if (lbl_80557BE8 == 0) {
        p = fn_800733DC(0x14c0, arg);
        if (p != 0) {
            try {
                fn_802DBDD0((void *)p);
                goto done;
            } catch (...) {
                fn_8007347C((void *)p, arg);
                fn_803C7660(0, 0, 0);
            }
        }
    done:
        lbl_80557BE8 = p;
        return 1;
    }
    return 0;
}
