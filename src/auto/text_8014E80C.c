// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int lbl_80557800;
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_8014E884(void *, void *);

extern "C" int fn_8014E80C(void *param)
{
    if (lbl_80557800 == 0 && param != 0) {
        void *o = fn_800733DC(0x510, param);
        if (o != 0) {
            try {
            } catch (...) {
            }
        }
        lbl_80557800 = (int)o;
        if (o != 0) {
            fn_8014E884(o, param);
        }
    }
    return lbl_80557800;
}
