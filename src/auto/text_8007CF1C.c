#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *volatile lbl_805575F4;
extern void *memcpy(void *, const void *, unsigned long);
extern void fn_8007CABC(int);
int fn_8007CF1C(int a, char *src)
{
    char *q;
    int *p = lbl_805575F4;
    p[1] = 3;
    p[0] = 2;
    lbl_805575F4 += 2;
    fn_8007CABC((int)src);
    q = src + 8;
    fn_8007CABC((int)q);
    memcpy(lbl_805575F4, q + 8, 8);
    lbl_805575F4 += 2;
    return 1;
}
