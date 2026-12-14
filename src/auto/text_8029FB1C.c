// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80166CB8(int, int);
extern void fn_8029FC9C(int *);
extern int fn_8016643C(int, int);
extern void fn_80164D88(int, int, float, int, int);
extern void fn_8016640C(int, int, int);
extern int fn_80164EB8(int, int);
extern void fn_80164AA0(int, int, int);
int fn_8029FB1C(int *self, int a, int b, float f, int d, int update, int value)
{
    int ret = 0;
    int s;

    if (!self[30])
        return 0;
    s = fn_80166CB8(self[30], a);
    if (!s)
        return 0;
    fn_8029FC9C(self);
    if (fn_8016643C(s, b) == 0) {
        fn_80164D88(s, b, f, d, 1);
        fn_8016640C(s, b, 1);
    }
    if (fn_80164EB8(s, b) != 0) {
        fn_80164AA0(s, b, d);
        if (update)
            self[4] = value;
        ret = 1;
        fn_8016640C(s, b, 0);
    }
    return ret;
}
