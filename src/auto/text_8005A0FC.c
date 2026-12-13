// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void __dl__FPv(void *);
void *dtor_80059A74(void *, int);
void __destroy_arr(void *, void *, int, int);

void *dtor_8005A0FC(void *p, int f) {
    if (p != 0) {
        __destroy_arr((char *)p + 0xac, dtor_80059A74, 0x9c, 1);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
