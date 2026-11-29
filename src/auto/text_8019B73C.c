// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8019B768(void*);
int fn_8019B73C(int* p, int a, int b) {
    p[1] = a;
    p[2] = b;
    fn_8019B768(p);
    return 1;
}
