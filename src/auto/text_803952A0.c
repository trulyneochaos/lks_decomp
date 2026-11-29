// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557028;
extern float lbl_8055EE94;
extern int fn_80166CB8(void *, void *);
extern void fn_80164D88(int, int, void *, float, int);
void fn_803952A0(char *p) {
    int r = fn_80166CB8(*(void **)(p + 0x78), *(void **)(p + 0x68));
    if (r != 0) {
        fn_80164D88(r, 0, lbl_80557028, lbl_8055EE94, 1);
        *(int *)(p + 0x10) = 4;
    }
}
