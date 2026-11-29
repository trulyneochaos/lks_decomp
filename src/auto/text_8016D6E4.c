// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_80557850;
void fn_8016D738(void*, int);
void fn_80072A80(void*);
void fn_8016D6E4(void) {
    void* p = lbl_80557850;
    if (p != 0) {
        fn_8016D738(p, 1);
        fn_80072A80(p);
    }
    lbl_80557850 = 0;
}
