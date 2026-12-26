// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *p, void *dtor, int a, int b);
extern void fn_801AFF0C(void);
extern void __dt__Q34nw4r2ut5ColorFv(void);
extern void __dl__FPv(void *p);
int dtor_802245CC(int self, int deleteFlag)
{
    if (self != 0) {
        if ((char *)self + 0x278 != 0) {
            __destroy_arr((char *)self + 0x29c, (void *)fn_801AFF0C, 0x1c, 4);
        }
        if ((char *)self + 0x154 != 0) {
            __destroy_arr((char *)self + 0x178, (void *)fn_801AFF0C, 0x1c, 4);
        }
        if ((char *)self + 0x14 != 0) {
            __destroy_arr((char *)self + 0x120, (void *)__dt__Q34nw4r2ut5ColorFv, 4, 2);
            __destroy_arr((char *)self + 0x108, (void *)__dt__Q34nw4r2ut5ColorFv, 4, 6);
        }
        if (deleteFlag > 0) {
            __dl__FPv((void *)self);
        }
    }
    return self;
}
