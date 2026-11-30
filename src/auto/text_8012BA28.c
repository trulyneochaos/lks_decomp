// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_805577A0;
extern const float lbl_8055A6C8;
void fn_80339358(void* p, int arg, int a, int b, int c, int d);
void fn_8012BA28(void) {
    lbl_805577A0 += lbl_8055A6C8;
    if (lbl_805577A0 > lbl_8055A6C8)
        lbl_805577A0 -= lbl_8055A6C8;
}

void fn_8012BA4C(void* p, int arg, int mode) {
    if (*(int*)p == 0) return;
    if (mode == 1) goto alternate;
    if (mode >= 1) return;
    if (mode < 0) return;
    fn_80339358(p, arg, 0, 1, 2, 3);
    return;
alternate:
    fn_80339358(p, arg, 0, 0, 0, 3);
}

void fn_8012BA98(char* p) {
    *(int*)(p + 4) = 0;
    p[1] = 0;
    p[0] = 0;
}
