// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(unsigned long, void *);
extern void *fn_802321C8(void *);
extern void fn_802322E0(void *, void *);
extern void *volatile lbl_80557A38;
#pragma global_optimizer off
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_8023213C(void *arg)
{
    void *p, *q;

    if (lbl_80557A38 != 0)
        return 1;
    q = fn_800733DC(0x3e68, arg);
    p = q;
    if (p != 0) {
        try {
        } catch (...) {
        }
        fn_802321C8(p);
    }
    lbl_80557A38 = q;
    if (p == 0)
        return 0;
    fn_802322E0(lbl_80557A38, arg);
    return 1;
}
