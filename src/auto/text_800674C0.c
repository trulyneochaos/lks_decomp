// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

void fn_800674C0(char *p, int a, int b, int c, int d)
{
    if (fn_800683D8() != 0) {
        if (a == fn_800F4CF4(*(void **)(p + 0x17fc))) {
            fn_80105194(*(char **)(p + 0x17fc) + 0x5d8, b, c, d);
        }
    } else {
        int r = fn_800FFBE0(p + 4, a);
        if (r != 0) {
            fn_80105194((char *)r, b, c, d);
        }
    }
}
