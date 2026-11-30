#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_80135F38(void *, void *);
extern "C" void *lbl_805577C0;

extern "C" void *fn_80135D00(void *heap)
{
    void *p;
    void *volatile sp;

    if (heap != 0) {
        p = fn_800733DC(4, heap);
        if (p != 0)
            sp = __alloca(0);
        lbl_805577C0 = p;
        if (p != 0)
            fn_80135F38(p, heap);
    }
    return lbl_805577C0;
}
