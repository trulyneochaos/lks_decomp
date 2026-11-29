// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; } V3;

extern void fn_8016DE08(int, int, V3, int, int, int);
void fn_8016DF5C(int p1, V3 *p2, int p3, int p4) {
    fn_8016DE08(p1, 0, *p2, p3, p4, 0);
}
