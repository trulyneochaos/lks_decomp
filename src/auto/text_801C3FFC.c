// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007342C(int);
void fn_801C3FFC(int *p, int a, int n) {
    int r = fn_8007342C(n << 2);
    p[2] = r;
    if (r != 0) {
        p[1] = n;
    }
}
