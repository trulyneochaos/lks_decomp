// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80334500(void *, int);
void fn_803349F8(void *, int, int, int);
void fn_80334964(void *, int, int, int, int, int);
void fn_80334A80(void *, int, int, int, int);
void fn_80333270(void *, int);
int fn_8007B2A4(int a, int *p, int *q) {
    if (*p == 0) {
        return 0;
    }
    if (*q == 0) {
        return 0;
    }
    fn_80334500(p, 0);
    fn_803349F8(q, 1, 3, 1);
    fn_80334964(q, 4, 0x80, 0, 3, 0xff);
    fn_80334A80(q, 0, 4, 5, 0);
    fn_80333270(q, 0);
    return 1;
}
