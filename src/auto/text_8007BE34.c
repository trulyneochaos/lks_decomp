// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void __dl__FPv(void *);
void *dtor_8007BDF4(void *, short);
void *dtor_8007BDB4(void *, short);
void *dtor_8007FDF4(void *, short);
void *dtor_8007BD74(void *);
void __destroy_arr(void *, void *, int, int);
#pragma optimize_for_size on
void *dtor_8007BE34(void *p_, short flag) {
    char *p = p_;
    volatile short f;

    f = flag;
    if (p != 0) {
        dtor_8007BDF4(p + 0x118, -1);
        dtor_8007BDB4(p + 0xf8, -1);
        __destroy_arr(p + 0x98, (void *)dtor_8007BD74, 0x10, 6);
        dtor_8007FDF4(p + 0x80, -1);
        if (f > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}
