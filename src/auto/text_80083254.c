// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { int x, y, z; } V3;

void fn_80083254(void *self, int a, int b, int c, const V3 *v) {
    V3 copy;
    fn_8008315C(self, a, b, c);
    copy = *v;
    fn_80084174(self, &copy);
}
