// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern void __destroy_arr(void *, void *, int, int);
extern void dtor_800728BC(void *, int);
extern void *dtor_80065484(void *, int);
extern void __dl__FPv(void *);

void *dtor_80065418(void *self, int flag)
{
    if (self != 0) {
        dtor_800728BC((char *)self + 0xbb4, -1);
        __destroy_arr((char *)self + 4, (void *)dtor_80065484, 0x148, 9);
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
