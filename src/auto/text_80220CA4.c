// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
void fn_802977C4(int *p);
int *dtor_80220CA4(int *p, int f) {
    if (p != 0) {
        fn_802977C4(p);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
