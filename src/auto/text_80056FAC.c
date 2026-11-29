// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int *fn_8005631C(int, int);
void fn_8014D8F4(int, int);
void fn_80056FAC(int a, int b, int c)
{
    int *p = fn_8005631C(a, b);
    if (p != 0) {
        fn_8014D8F4(p[4], c);
    }
}
