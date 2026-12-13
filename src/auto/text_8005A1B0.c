// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void __dl__FPv(void *);
void *dtor_800566D4(void *, int);
void __destroy_arr(void *, void *, int, int);
void *dtor_8005A1B0(void *p, int f) {
    if (p != 0) {
        __destroy_arr((char *)p + 4, dtor_800566D4, 8, 0xc4);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
