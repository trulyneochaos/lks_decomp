// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#ifdef __MWERKS__
unsigned long fn_8016FEB0(void*);
#endif
#pragma use_lmw_stmw on
#pragma optimize_for_size on
unsigned long fn_8016FEB0();
int fn_8017ADD0(char* self, int mode) {
    unsigned long a;
    int b;
    if (mode != 2)
        return 0;
    a = fn_8016FEB0();
    b = fn_8016FEB0(self + 8) != 0;
    fn_8019E134(fn_8019BAA0(), b, a);
    return 1;
}
