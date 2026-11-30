// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_8016FEB0(int);
int fn_80097A64(void);
void fn_80097A70(int, int);
void fn_80097C9C(int, int);

int fn_8017403C(int self, int arg)
{
    int a = fn_8016FEB0(self);
    int b = 2;
    int c;

    if (arg == 2)
        b = fn_8016FEB0(self + 8);
    c = fn_80097A64();
    if (c != 0) {
        fn_80097A70(c, a);
        if (b != 0)
            fn_80097C9C(c, b);
    }
    return 1;
}
