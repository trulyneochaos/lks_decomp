// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802B85B0(int a, int b, float f, int d)
{
    int ret = 0;
    int r;
    int s;

    r = fn_80166698();
    s = fn_80166CB8(r, a);
    if (fn_8016643C(s, b) == 0) {
        fn_80164D88(s, b, f, d, 1);
        fn_8016640C(s, b, 1);
    }
    if (fn_80164EB8(s, b) != 0) {
        fn_80164AA0(s, b, d);
        ret = 1;
        fn_8016640C(s, b, 0);
    }
    return ret;
}
