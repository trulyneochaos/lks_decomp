// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
template <class T> T *dcast(void *p)
{
    return (T *)p;
}

extern "C" int fn_800733DC(unsigned long, void *);
extern "C" int fn_80147B28(void *, int, int, int, int);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" int fn_80134704(int a, int b, int c, void *arg, int e)
{
    int p = fn_800733DC(0x1a4, arg);
    if (p != 0) {
        try {
            fn_80147B28((void *)p, a, b, c, e);
        } catch (...) {
            fn_8007347C((void *)p, arg);
            fn_803C7660(0, 0, 0);
        }
    }
    return p;
}
