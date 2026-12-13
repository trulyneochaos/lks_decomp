// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
extern void *dtor_8004CD58(void *, int);
extern void __destroy_arr(void *, void *, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *dtor_80066008(void *p, int f)
{
    if (p != 0) {
        if (p != 0) {
            __destroy_arr((char *)p + 4, dtor_8004CD58, 8, 10);
        }
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
