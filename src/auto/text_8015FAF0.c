// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803A03AC(int a);
void __dl__FPv(void *p);
int *dtor_8015FAF0(int *p, int f) {
    if (p != 0) {
        fn_803A03AC(*p);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
