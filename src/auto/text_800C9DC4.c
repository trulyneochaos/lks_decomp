// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67D8(int, int);
extern void fn_803A67AC(int);
void fn_800C9DC4(int *p, int q) {
    if (q != 0) {
        fn_803A67D8(q, *p);
        return;
    }
    fn_803A67AC(*p);
}
