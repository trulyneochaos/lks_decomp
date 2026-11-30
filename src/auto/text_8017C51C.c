#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_800AEE70(void);
extern unsigned short fn_8016FEB0(void *);
extern void *fn_800B8A44(void *, unsigned short);
extern void fn_801703C8(void *, void *);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8017C51C(char *p, int mode) {
    void *a;
    if (mode != 2)
        return 0;
    a = fn_800AEE70();
    fn_801703C8(p, fn_800B8A44(a, fn_8016FEB0(p + 8)));
    return 1;
}
