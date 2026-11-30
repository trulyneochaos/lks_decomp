// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *fn_80166FEC(void *);
extern void *fn_801668E0(void *);
extern void fn_80166874(void *, void *);
extern void fn_8016687C(void *, void *);
extern void fn_8016371C(void *);
void fn_80166F80(void *a)
{
    void *p = fn_80166FEC(a);
    void *q = fn_801668E0(a);

    if (p != 0)
        fn_80166874(p, q);
    if (q != 0)
        fn_8016687C(q, p);
    fn_8016371C(a);
}
