// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_8016FEB0(void*);
extern void* fn_801BB5A8(void);
extern void fn_801BBC2C(void*, int, int);

int fn_8017AAF0(void* self, int mode) {
    int a;
    int b;
    if (mode != 1 && mode != 2) {
        return 0;
    }
    a = fn_8016FEB0(self);
    b = 1;
    if (mode == 2) {
        b = fn_8016FEB0((char*)self + 8) == 0;
    }
    fn_801BBC2C(fn_801BB5A8(), a, b);
    return 1;
}
