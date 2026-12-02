// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80236590(void *, int);
void fn_801698DC(char *self, unsigned int flags)
{
    if (flags & 1) {
        *(char *)(self + 0x98) = 1;
    }
    if (flags & 2) {
        *(char *)(self + 0xbc) = 1;
    }
    if (flags & 4) {
        *(char *)(self + 0x13c) = 1;
    }
    if (flags & 8) {
        fn_80236590(self + 0x38f0, 1);
    }
    *(unsigned int *)(self + 0x814c) |= flags;
}
