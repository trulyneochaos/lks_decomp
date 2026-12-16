// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

void fn_8007E818(char *self, float *v)
{
    char *p = self;
    if (fn_8007E868((float *)(p + 0xc)))
    {
        fn_8004BDB4(p + 0xc, v);
        p[0x61] = 1;
    }
}
