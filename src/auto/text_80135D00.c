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
    if (heap != 0) {
        void *o = fn_800733DC(4, heap);
        if (o != 0) {
            try {
            } catch (...) {
            }
        }
        lbl_805577C0 = o;
        if (o != 0) {
            fn_80135F38(o, heap);
        }
    }
    return lbl_805577C0;
}
