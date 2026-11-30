// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

extern int lbl_80557940;
extern "C" void *fn_800733DC(int size, void *arg);

static inline void clear18(int *p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
}

extern "C" void fn_801C0814(void *arg)
{
    int *p = (int *)fn_800733DC(0x18, arg);
    if (p != 0) {
        try {
            clear18(p);
        } catch (...) {
        }
        lbl_80557940 = (int)p;
    }
}
