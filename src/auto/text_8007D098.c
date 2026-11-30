// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_register_alloc off

extern int *lbl_805575F4;
extern void fn_8007CABC(void *);
extern void *memcpy(void *, const void *, unsigned int);

static inline void put_hdr(int val)
{
    int *p = lbl_805575F4;

    p[1] = val;
    p[0] = 2;
    lbl_805575F4 += 2;
}

int fn_8007D098(int unused, char *src)
{
    int *p = lbl_805575F4;
    char *q;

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
