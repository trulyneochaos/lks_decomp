// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void *fn_8016FEB0(void *);
char *fn_800651A8(void);
void fn_801077E8(void *, void *, int);
int fn_8017F794(char *p, int mode) {
    void *a;
    void *b;
    if (mode != 2)
        return 0;
    a = fn_8016FEB0(p);
    b = fn_8016FEB0(p + 8);
    fn_801077E8(fn_800651A8() + 0xc8, a, b != 0);
    return 1;
}
