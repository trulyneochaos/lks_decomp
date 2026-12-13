// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_800C9C08(void);
extern void dtor_800C9B88(void);
extern void dtor_800728BC(void *, int);
extern void dtor_8004B6C8(void *, int);
extern void __dl__FPv(void *);
void *dtor_800D6C0C(void *self, int deleting)
{
    if (self != 0) {
        dtor_800728BC((char *)self + 0x193c, -1);
        __destroy_arr((char *)self + 0xe0, dtor_800C9C08, 0x2b4, 9);
        __destroy_arr((char *)self + 0x20, dtor_800C9B88, 0x14, 9);
        dtor_8004B6C8(self, 0);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
