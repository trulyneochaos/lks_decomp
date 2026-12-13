// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *, void *, int, int);
extern void *dtor_8004B298(void *, int);
extern void __dl__FPv(void *);
void *dtor_80224548(void *self, int destroy)
{
    if (self != 0) {
        __destroy_arr((char *)self + 0x10c, (void *)dtor_8004B298, 4, 2);
        __destroy_arr((char *)self + 0xf4, (void *)dtor_8004B298, 4, 6);
        if (destroy > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
