// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_8023C924(void *, int);
extern void dtor_801547FC(void);
extern void dtor_8007A154(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
void *dtor_8004B13C(void *self, int flag)
{
    if (self != 0) {
        dtor_8023C924((char *)self + 0x20c, -1);
        __destroy_arr((char *)self + 0x1bc, (void *)dtor_801547FC, 0x24, 2);
        dtor_8007A154(self, 0);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
