// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A8D0;
char *fn_8014799C();
float *fn_8020C5FC(char *, int);
float fn_801479EC(int a, int key) {
    float *r = fn_8020C5FC(fn_8014799C(a) + 0x58, key);
    if (r) return *r;
    return lbl_8055A8D0;
}
