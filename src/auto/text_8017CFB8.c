// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8016FEB0(void *);
extern void *fn_800651A8(void);
extern void fn_80067D58(void *, unsigned short, unsigned short);
int fn_8017CFB8(void *self, int mode) {
    short a = 0;
    short b = 0;
    if (mode == 1) {
        a = fn_8016FEB0(self);
        b = a;
    } else if (mode == 2) {
        a = fn_8016FEB0(self);
        b = fn_8016FEB0((char *)self + 8);
    }
    fn_80067D58(fn_800651A8(), a, b);
    return 1;
}
