// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void *dtor_800CC27C(void *, int);
extern void *dtor_800C9B88(void *, int);
extern void *dtor_8004B13C(void *, int);
extern void *dtor_800728BC(void *, int);
extern void *dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);
void *dtor_800D6B88(char *self, int deleting)
{
    if (self != 0) {
        dtor_800CC27C(self + 0x33c, -1);
        dtor_800C9B88(self + 0x31c, -1);
        dtor_8004B13C(self + 0x50, -1);
        dtor_800728BC(self + 0x28, -1);
        dtor_8004B6C8(self, 0);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
