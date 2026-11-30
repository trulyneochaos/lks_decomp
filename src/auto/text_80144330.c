// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void *fn_8014A978(void);
extern void *fn_8014B214(void *, int);
extern int fn_8014A208(void);
extern int fn_8014A210(void *);
int fn_80144330(char *self) {
    void *a;
    *(int *)(self + 0x18) += 1;
    a = fn_8014B214(fn_8014A978(), *(short *)(self + 0x3c));
    if (fn_8014A208() > 0) {
        *(int *)(self + 0x18) += fn_8014A210(a);
    }
    if (*(unsigned *)(self + 0x18) >= *(unsigned *)(self + 0x20)) {
        return 2;
    }
    return 1;
}
