#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_802CCFAC(void *, int);
extern void dtor_80457C74(void *, int);
extern void __dl__FPv(void *);
void *dtor_800DEB70(char *p, int f)
{
    if (p != 0) {
        dtor_802CCFAC(p + 0xa4, -1);
        if (p != 0) dtor_80457C74(p, 0);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
