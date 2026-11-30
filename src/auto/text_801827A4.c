// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern int lbl_80557870;
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_80182824(void *, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_801827A4(void *param)
{
    if (param != 0) {
        void *o = fn_800733DC(0x204, param);
        if (o != 0) {
            try {
            } catch (...) {
            }
        }
        lbl_80557870 = (int)o;
        if (o != 0) {
            fn_80182824(o, param);
        }
    }
    return lbl_80557870;
}
