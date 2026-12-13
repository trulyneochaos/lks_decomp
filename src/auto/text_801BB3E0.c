// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __destroy_arr(void *, void (*)(void), int, int);
extern void fn_801B89CC(void);
extern void dtor_801B88CC(void);
extern void __dl__FPv(int);
int dtor_801BB3E0(int self, int deleteFlag)
{
    if (self != 0) {
        if (self + 0x1c != 0) {
            __destroy_arr((char *)self + 0x17c, fn_801B89CC, 0x18, 2);
            __destroy_arr((char *)self + 0xb8, dtor_801B88CC, 0x30, 3);
            __destroy_arr((char *)self + 0x20, dtor_801B88CC, 0x30, 3);
        }
        if (deleteFlag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
