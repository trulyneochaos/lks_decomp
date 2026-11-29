// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80064718(int *p, int a, int b, int c, int d) {
    if (p[0] < a) return 1;
    if (p[2] < b) return 1;
    if (c <= p[0]) return 1;
    return d <= p[2];
}
