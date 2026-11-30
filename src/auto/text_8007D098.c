// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *lbl_805575F4;
extern void fn_8007CABC(void *);
extern void *memcpy(void *, const void *, unsigned int);
#pragma optimization_level 3
#pragma use_lmw_stmw on
#pragma optimize_for_size on

static inline void put_hdr(int val)
{
    int *p = lbl_805575F4;

    p[1] = val;
    p[0] = 2;
    lbl_805575F4 += 2;
}

int fn_8007D098(int unused, char *src)
{
    register int *p asm("r30");
    char *q;

    p = lbl_805575F4;
    p[1] = 4;
    p[0] = 2;
    lbl_805575F4 += 2;
    fn_8007CABC(src);
    q = src + 8;
    fn_8007CABC(q);
    memcpy(lbl_805575F4, q + 8, 8);
    lbl_805575F4 += 2;
    return 1;
}
