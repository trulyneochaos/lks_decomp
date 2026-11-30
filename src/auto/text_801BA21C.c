// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_801BA120(void *, void *, unsigned);
extern void *fn_803D08C0(int);
extern void fn_801BA29C(void *, void *, int, int, void *);

unsigned fn_801BA21C(void *a, void *b, char *tbl, unsigned n) {
    int off;
    char *e;
    unsigned i;
    fn_801BA120(a, b, n);
    for (i = 0, off = 0; i < n; i++, off += 0xc) {
        e = tbl + off;
        fn_801BA29C(a, fn_803D08C0(*(int *)(e + 8)), *(int *)e, *(int *)(e + 4), b);
    }
    return n;
}
