// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007B40C(int a, int *p, int *q) {
    if (*p == 0) {
        return 0;
    }
    if (*q == 0) {
        return 0;
    }
    fn_80334500(p, 1);
    fn_803349F8(q, 1, 3, 1);
    fn_80334964(q, 7, 0, 1, 7, 0);
    fn_80334A80(q, 0, 4, 5, 0);
    fn_80333270(q, 0);
    return 1;
}
