// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int *lbl_805575F4;
extern void fn_8007CABC(void *);
extern void *memcpy(void *, const void *, unsigned int);
int fn_8007D214(int unused, int *p)
{
    int *q = lbl_805575F4;

    q[1] = 5;
    q[0] = 2;
    lbl_805575F4 += 2;
    fn_8007CABC(p);
    p += 2;
    fn_8007CABC(p);
    memcpy(lbl_805575F4, p + 2, 8);
    lbl_805575F4 += 2;
    return 1;
}
