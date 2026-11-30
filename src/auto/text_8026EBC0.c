#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void* p);
extern int fn_8014E97C(int a, int b);
extern void fn_8014D800(int a, int b);
extern int lbl_80557800;
int fn_8026EBC0(void* self, int mode) {
    int a;
    int b;
    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char*)self + 8);
    fn_8014D800(fn_8014E97C(lbl_80557800, a), (short)b);
    return 1;
}
