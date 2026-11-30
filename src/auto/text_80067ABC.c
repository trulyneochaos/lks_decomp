#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800FEF18(void *self);
int fn_80108608(void *self, int a, int b, int c);
int fn_80067ABC(char *self, int a, int b, int c)
{
    if (fn_800FEF18(self + 4))
        return 1;
    return fn_80108608(self + 0xc8, a, b, c);
}
