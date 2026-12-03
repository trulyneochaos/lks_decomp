// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801859EC();
int fn_8008D818();
void fn_80184AB0();
#pragma use_lmw_stmw on
int fn_80185B88(int a, int b, int c, int d, int e, signed char f, int g, float f1, float f2, float f3, float f4)
{
    int res = fn_801859EC();
    if (res == 0)
        return 0;
    if (fn_8008D818(2, res + 0x18) != 0)
        return 0;
    fn_80184AB0(res, b, c, d, e, f, g, f1, f2, f3, f4);
    return 1;
}
