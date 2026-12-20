// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#ifdef __MWERKS__
extern int lbl_80557BB0;
extern int fn_800733DC(int, int);
#endif
#ifdef __MWERKS__
#pragma cplusplus on
extern "C" int fn_800733DC(int, int);
#endif
#pragma cplusplus on
extern "C" int lbl_80557BB0;
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" int fn_802D6934(void *arg)
{
    if (lbl_80557BB0 == 0) {
        void *p = fn_800733DC(0x1a0, arg);
        if (p != 0) {
            try {
            } catch (...) {
            }
        }
        lbl_80557BB0 = (int)p;
    }
    return 1;
}
