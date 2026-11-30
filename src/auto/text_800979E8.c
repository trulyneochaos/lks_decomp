// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int lbl_80557670;
extern "C" int fn_800733DC(int, int);
extern "C" void fn_80097918(int);
extern "C" void fn_8007347C(int, int);
extern "C" void fn_803C7660(int, int, int);

extern "C" int fn_800979E8(int param)
{
    int p;

    p = fn_800733DC(0xc0c, param);
    if (p != 0) {
        try {
            fn_80097918(p);
        } catch (...) {
        }
    }
    fn_8007347C(p, param);
    fn_803C7660(0, 0, 0);
    lbl_80557670 = p;
    return p;
}
