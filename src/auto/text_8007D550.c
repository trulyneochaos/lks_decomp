// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int *lbl_805575F4;
static inline void put(int **pp, int a, int b) {
    int *p = *pp;
    p[1] = b;
    p[0] = a;
    *pp = *pp + 2;
}
int fn_8007D550(void) {
    int *p = lbl_805575F4;
    p[1] = 8;
    p[0] = 2;
    lbl_805575F4 = lbl_805575F4 + 2;
    return 1;
}
