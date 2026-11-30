// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma use_lmw_stmw on
void fn_8023B69C(void *);
void *fn_8023ABC4(void *, int);
void fn_8014E614(void);
void fn_8014D564(void *, int, int);
void fn_8023AC28(short *p)
{
    void *r;
    int i;
    fn_8023B69C(p);
    for (i = 0; i < *(int *)((char *)p + 0x20); i++) {
        r = fn_8023ABC4(p, p[i]);
        if (r != 0) {
            fn_8014E614();
            fn_8014D564(r, 0x66, 0);
        }
    }
    *(int *)((char *)p + 0x20) = 0;
}
