// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int x; } S4;
void fn_80086DB4(void *, int, S4 *);
static inline void g(S4 *src, char *o, int b) {
    S4 v = *src;
    fn_80086DB4(o + 0xc8, b, &v);
}
void fn_8007FCD0(char *p, S4 *a, int b) {
    g(a, p, b);
}
