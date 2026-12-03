// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
extern void fn_801669A8(int, int, int);
extern void fn_8029FED8(void *);
void fn_80191A88(char *self)
{
    if (fn_80166CB8(*(int *)(self + 0x78), 5) != 0) {
        fn_801669A8(*(int *)(self + 0x78), 5, 0);
    }
    if (fn_80166CB8(*(int *)(self + 0x78), 6) != 0) {
        fn_801669A8(*(int *)(self + 0x78), 6, 0);
    }
    if (fn_80166CB8(*(int *)(self + 0x78), 7) != 0) {
        fn_801669A8(*(int *)(self + 0x78), 7, 0);
    }
    fn_8029FED8(self);
}
