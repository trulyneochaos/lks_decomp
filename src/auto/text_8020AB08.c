// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_8010C85C(void *, int);
extern void dtor_8020C4C0(void);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_801262A8(void *, int);
extern void __dl__FPv(void *);

void *fn_8020AB08(void *self, int flag)
{
    if (self != 0) {
        dtor_8010C85C((char *)self + 0x88, -1);
        __destroy_arr((char *)self + 0x58, (void *)dtor_8020C4C0, 8, 3);
        if ((char *)self + 0x24 != 0) {
            fn_801262A8((char *)self + 0x2c, -1);
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
