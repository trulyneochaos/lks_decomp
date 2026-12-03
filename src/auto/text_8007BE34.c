// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void __dl__FPv(void *);
void *dtor_8007BDF4(void *, short);
void *dtor_8007BDB4(void *, short);
void *dtor_8007FDF4(void *, short);
void *dtor_8007BD74(void *);
void fn_803C552C(void *, void *, int, int);
void *dtor_8007BE34(void *self, short flag) {
    if (self != 0) {
        dtor_8007BDF4((char *)self + 0x118, (short)-1);
        dtor_8007BDB4((char *)self + 0xf8, (short)-1);
        fn_803C552C((char *)self + 0x98, (void *)dtor_8007BD74, 0x10, 6);
        dtor_8007FDF4((char *)self + 0x80, (short)-1);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
