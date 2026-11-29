// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557028;
extern float lbl_8055EE94;
int fn_80166CB8(void *a, void *b);
void fn_80164D88(int a, int b, void *c, float d, int e);
void fn_80395060(char *p, int mode)
{
    int r;

    *(int *)(p + 0x10) = mode;
    if (mode == 1 && (r = fn_80166CB8(*(void **)(p + 0x78), *(void **)(p + 0x68))) != 0) {
        fn_80164D88(r, 1, lbl_80557028, lbl_8055EE94, 1);
    }
}
