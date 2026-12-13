// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_800AFCCC(void *, int);
extern void *dtor_800740A0(void *, int);
extern void *dtor_801547FC(void *, int);
extern void *dtor_8023C924(void *, int);
extern void *dtor_8007A154(void *, int);
int fn_800AFC04(char *self, int param_2)
{
    if (self != 0) {
        __destroy_arr(self + 0x688, (void *)dtor_800AFCCC, 4, 0x10);
        if (self + 0x3b4 != 0) {
            dtor_8023C924(self + 0x5c0, -1);
            __destroy_arr(self + 0x570, (void *)dtor_801547FC, 0x24, 2);
            dtor_8007A154(self + 0x3b4, 0);
        }
        if (self != 0 && self + 0x2c != 0) {
            __destroy_arr(self + 0x34, (void *)dtor_800740A0, 0x158, 1);
        }
        if (0 < param_2) {
            __dl__FPv(self);
        }
    }
    return (int)self;
}
