// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *lbl_80557568;
extern int fn_8016FEB0(void *);
extern void *fn_8005631C(void *, int);
extern void fn_80050988(void *, int, int, int);
int fn_8026FDE8(char *self, int mode) {
    int a, b, c;
    void *o;
    if (mode != 3) return 0;
    a = fn_8016FEB0(self);
    b = fn_8016FEB0(self + 8);
    c = fn_8016FEB0(self + 0x10);
    o = fn_8005631C(lbl_80557568, a);
    if (o != 0) fn_80050988(o, b, c != 0, 1);
    return 1;
}
