
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on


#pragma optimize_for_size on
void fn_80067CB4(char *p, int a, int b, int c)
{
    if (fn_800683D8() != 0) {
        fn_800F4A7C(*(void **)(p + 0x17fc), a, b, c);
    } else {
        int result = fn_80108504(p + 0xc8, a, b, c);
        if (!result)
            result = fn_800FEF20(p + 4, a, b, c);
        if (!result) {
            fn_800FC470(*(void **)(p + 0xda8), a, b, c);
        }
    }
}
