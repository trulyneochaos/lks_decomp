// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_80158208(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern int lbl_80557828;
extern "C" int fn_801585B0(void *arg, int dummy)
{
    void *p = (void *)lbl_80557828;
    if (p == 0) {
        p = fn_800733DC(0x7b28, arg);
        if (p != 0) {
            try {
                fn_80158208(p);
            } catch (...) {
                fn_8007347C(p, arg);
                fn_803C7660(0, 0, 0);
                return 0;
            }
        }
        lbl_80557828 = (int)p;
    }
    return lbl_80557828 != 0;
}
