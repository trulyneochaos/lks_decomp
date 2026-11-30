// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B99C;
extern const float lbl_8055B9B0;
extern void fn_801BB200(void *p, int a, int b);
int fn_801BB1A0(char *self)
{
    return *(int *)(self + 0x1dc);
}

void fn_801BB1A8(char *p)
{
    int i;

    for (i = 0; i < 2; i++) {
        *(float *)(p + 0x1f4 + i * 8) = lbl_8055B99C;
        *(int *)(p + 0x1f8 + i * 8) = 0;
    }
    *(int *)(p + 0x204) = 0;
    fn_801BB200(p, 0, 1);
}

void fn_801BB1E4(char *p, float f)
{
    *(float *)(p + 0x208) = f;
    if (f < lbl_8055B99C)
        *(float *)(p + 0x208) = lbl_8055B9B0;
}

