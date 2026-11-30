// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A938;
int fn_8014AC48(unsigned char *a, unsigned char *b) {
    float d;
    if (a[0] == b[0]) return 0;
    if (a[0] == 0) return 1;
    if (b[0] == 0) return -1;
    d = *(float *)(a + 4) - *(float *)(b + 4);
    if (d < lbl_8055A938) return -1;
    return d > lbl_8055A938;
}
