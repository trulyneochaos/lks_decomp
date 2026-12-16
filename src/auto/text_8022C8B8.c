// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_8022AE6C(void);
extern "C" void fn_8022AED0(void *, float, float, float, float);
extern "C" void fn_801C41A4(void *, void *);
extern "C" void fn_801C2008(void *, void *, int);
extern char lbl_804A7418[];
struct Vt8022C8B8 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int); };
extern float lbl_8055C878;
extern void *lbl_80557A28;
#pragma cplusplus on
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void *fn_8022C8B8(void *arg)
{
    char *p = (char *)fn_800733DC(0x1ca4, arg);
    void *r = p;

    if (p != 0) {
        try {
            fn_8022AE6C();
            *(void **)p = lbl_804A7418;
            fn_801C41A4(p + 0x20, lbl_804A7418);
        } catch (...) {
            fn_8007347C(p, arg);
            fn_803C7660(0, 0, 0);
            return 0;
        }
    }
    lbl_80557A28 = p;
    fn_8022AED0(p, lbl_8055C878, lbl_8055C878, lbl_8055C878, lbl_8055C878);
    (*(void (**)(void *))(*(char **)(p + 0x20) + 12))(p + 0x20);
    fn_801C2008(p + 0x20, p + 0x1010, 0x800);
    (*(void (**)(void *, int))(*(char **)(p + 0x20) + 16))(p + 0x20, 4);
    *(int *)(p + 0x1810) = 0;
    p[0x1ca1] = 0;
    return r;
}
