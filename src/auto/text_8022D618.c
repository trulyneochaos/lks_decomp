// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern void fn_80164D88(int, int, int, float, int);
extern int lbl_805561F0;
extern float lbl_8055C898;
void fn_8022D618(char *p, int v) {
    int r;
    *(int *)(p + 0x10) = v;
    r = fn_80166CB8(*(void **)(p + 0x78), 0x16);
    if (r != 0 && v == 1) {
        fn_80164D88(r, 1, lbl_805561F0, lbl_8055C898, 1);
    }
}
