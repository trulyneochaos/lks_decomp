// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_8004B258(void);
extern void dtor_8004B1B4(void);
extern void dtor_8004B13C(void *, int);
extern void dtor_8004B0FC(void *, int);
extern void __dl__FPv(void *);
void *fn_800516A0(void *self, int deleting)
{
    if (self != 0) {
        __destroy_arr((char *)self + 0x364, dtor_8004B258, 0xc, 1);
        __destroy_arr((char *)self + 0x264, dtor_8004B1B4, 0x38, 4);
        dtor_8004B13C((char *)self + 0x18, -1);
        dtor_8004B0FC(self, 0);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
