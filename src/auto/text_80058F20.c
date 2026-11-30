// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8008A0DC(int, float *);
void fn_80058F20(char *p, float *out) {
    int a = *(int *)(p + 0x9c);
    int b;
    if (a == 0) return;
    b = *(int *)(p + 0xa0);
    if (b == 0) {
        fn_8008A0DC(a, out);
        return;
    }
    if (b != 1) return;
    out[0] = *(float *)(p + 0x78);
    out[1] = *(float *)(p + 0x7c);
    out[2] = *(float *)(p + 0x80);
}
