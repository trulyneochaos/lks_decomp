// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007288C(void *);
extern void fn_800728C0(void *);
int fn_8016D56C(char *self)
{
    fn_8007288C(self);
    fn_800728C0(self);
    *(unsigned int *)(self + 0x3c) = 1;
    *(unsigned char *)(self + 0x2c) = 1;
    return (int)self;
}
