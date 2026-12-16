// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_8007E818(char *self, float *v)
{
    if (fn_8007E868((float *)(self + 0xc)))
    {
        fn_8004BDB4(self + 0xc, v);
        self[0x61] = 1;
    }
}
