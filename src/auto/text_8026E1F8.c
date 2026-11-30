// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8016FEB0();
extern int fn_80057F18(void* p, int v);
extern void fn_801703C8(void* p, int v);
extern unsigned long lbl_80557568;
int fn_8026E1F8(int unused, int mode)
{
    unsigned long mgr;
    int v;

    if (mode != 2) {
        return 0;
    }
    mgr = lbl_80557568;
    v = fn_8016FEB0(unused + 8);
    fn_801703C8((void*)unused, fn_80057F18((void*)mgr, v));
    return 1;
}
