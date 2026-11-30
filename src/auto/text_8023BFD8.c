// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_8014E464(void *);
extern void fn_8014E47C(void *, void *);
extern void fn_8014D324(void *, void *, int);
extern void *fn_8014DD08(void *, void *, int);
extern void fn_8014CBC8(void *, int);
extern short lbl_80557A48;

void fn_8023BFD8(void *a, int unused, void *c, void *d)
{
    void *r;
    fn_8014E464(a);
    fn_8014E47C(a, c);
    fn_8014D324(a, d, 1);
    r = fn_8014DD08(a, c, 0);
    if (r != 0)
        fn_8014CBC8(r, -lbl_80557A48);
}
