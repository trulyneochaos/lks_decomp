// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int x; } S4;
void fn_80086DB4(void *, int, S4 *);
void fn_8007FCD0(char *p, S4 *a, int b) {
    S4 v = *a;
    fn_80086DB4(p + 0xc8, b, &v);
}
