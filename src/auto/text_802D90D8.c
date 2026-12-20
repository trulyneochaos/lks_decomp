// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AD358[];
extern void *lbl_80557BD0;
#ifdef __MWERKS__
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void *fn_802D8F60(void *);
extern void *fn_802D9008(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_803C7660(int, int, int);
#endif
#pragma cplusplus on
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void *fn_802D8F60(void *);
extern "C" void *fn_802D9008(void *, int);
extern "C" void __construct_array(void *, void *, void *, int, int);
extern "C" void fn_803C7660(int, int, int);
#pragma cplusplus on
#pragma exceptions on
extern "C" int fn_802D90D8(void *arg)
{
    void *p = lbl_80557BD0;
    if (p == 0) {
        p = fn_800733DC(0x6608, arg);
        if (p != 0) {
            try {
                *(char **)p = lbl_804AD358;
                __construct_array((char *)p + 4, (void *)fn_802D8F60, (void *)fn_802D9008, 0xcc, 0x80);
                *((char *)p + 0x6604) = 3;
            } catch (...) {
                fn_8007347C(p, arg);
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_80557BD0 = p;
    }
    return lbl_80557BD0 != 0;
}
