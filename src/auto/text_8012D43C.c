// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8012D060(int a, int b, int c);
void fn_8012D43C(int a, int b, short c) {
    char *p = fn_8012D060(a, b, c);
    if (p != 0) {
        p[0x2c] = 1;
    }
}
