void __dl__FPv(void *);
void *dtor_800740A0(void *, int);
void __destroy_arr(void *, void *, int, int);
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *dtor_800EB894(void *p, int f) {
    if (p != 0) {
        __destroy_arr((char *)p + 8, dtor_800740A0, 0x158, 1);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
