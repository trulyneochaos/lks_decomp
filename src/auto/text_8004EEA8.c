// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8004EB50(void *);
extern void *fn_80207C74(void);
extern unsigned int fn_80208BF0(void *, int, void *);
int fn_8004EEA8(void *a, void *b)
{
    int r = fn_8004EB50(a);
    if (fn_80208BF0(fn_80207C74(), r, b) == 1) return r;
    return -1;
}
