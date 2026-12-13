// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_80182120(void);
extern void dtor_80097560(void *, int);
extern void dtor_800975A0(void *, int);
extern void dtor_8004B13C(void *, int);
extern void __dl__FPv(void *);
void *fn_80182160(void *self, int deleting)
{
    if (self != 0) {
        __destroy_arr((char *)self + 0x2f4, dtor_80182120, 0x18, 2);
        dtor_80097560((char *)self + 0x29c, -1);
        dtor_800975A0((char *)self + 0x24c, -1);
        dtor_8004B13C(self, 0);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
