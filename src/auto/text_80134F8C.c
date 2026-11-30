#pragma cplusplus on

extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void *lbl_805577B0;
extern "C" char lbl_8049F978[];

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void *fn_80134F8C(void *arg)
{
    void *p;

    if (lbl_805577B0 == 0 && arg != 0) {
        p = fn_800733DC(4, arg);
        if (p != 0) {
            try {
                *(void **)p = (void *)lbl_8049F978;
            } catch (...) {
            }
        }
        lbl_805577B0 = p;
    }
    return lbl_805577B0;
}
