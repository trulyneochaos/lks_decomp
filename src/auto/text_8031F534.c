// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8031F534(char *self, int arg2, unsigned int *arg3)
{
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
        return;
    }
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
    } else {
        if (arg2 != 0) {
            if ((*(unsigned int *)(self + 0xcc) & 0x80000000u) != 0) {
                fn_803A67D8(arg2, self + 0x3c);
            } else {
                fn_803A680C(arg2, self + 0xc, self + 0x3c);
            }
        } else {
            fn_803A67D8(self + 0xc, self + 0x3c);
        }
        if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
            fn_80451C90(self + 0xb4, self + 0x9c, self + 0x3c);
        }
    }
    fn_804517C0(self + 0x3c, self + 0x3c, self + 0xdc);
    if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
        fn_80451C90(self + 0xb4, self + 0x9c, self + 0x3c);
    }
}
