// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
void __dl__FPv(void *);
void *dtor_8005CB14(void *, int);
void __destroy_arr(void *, void *, int, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *fn_800966A4(void *p, int f) {
    if (p != 0) {
        __destroy_arr((char *)p + 4, dtor_8005CB14, 0x10, 2);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
