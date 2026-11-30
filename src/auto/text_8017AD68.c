// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void *fn_8016FEB0(void *);
extern void *fn_8017FA20(void);
extern void *fn_80169180(void);
extern void fn_80169774(void *, void *);
extern void fn_80169828(void *, int);

int fn_8017AD68(void *p, int mode) {
    void *a, *b, *c;
    if (mode != 1)
        return 0;
    a = fn_8016FEB0(p);
    b = fn_8017FA20();
    *(void **)((char *)b + 0x38) = a;
    c = fn_80169180();
    fn_80169774(c, a);
    fn_80169828(c, ~(int)a & 0x6f);
    return 1;
}
