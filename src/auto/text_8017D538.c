// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_8019BAA0(void);
extern void *fn_8016FEB0(void *);
extern void *fn_8019E448(void *, void *);
extern void fn_801703C8(void *, void *);

int fn_8017D538(char *p, int mode) {
    void *a, *b;
    if (mode != 2)
        return 0;
    a = fn_8019BAA0();
    b = fn_8016FEB0(p + 8);
    fn_801703C8(p, fn_8019E448(a, b));
    return 1;
}
