// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803A67D8(int, char *);
void fn_80126660(char *p, int q) {
    if (q != 0) {
        *(int*)(p + 4) = q;
        fn_803A67D8(q, p + 8);
    }
}
