// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern int lbl_80557664;
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_80090F28(void);
extern "C" void fn_80090FB4(void *);
extern "C" void fn_80091008(int, void *);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80090F34(void *param)
{
    void *o = fn_800733DC(0xac, param);
    if (o != 0) {
        try {
        } catch (...) {
        }
        fn_80090F28();
    }
    lbl_80557664 = (int)o;
    if (o != 0) {
        fn_80090FB4(o);
        fn_80091008(lbl_80557664, param);
    }
    return lbl_80557664;
}
