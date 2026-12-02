// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802B9BF0(void *);
extern char *fn_80059AB4(void);
extern void fn_802C94A4(void *, float);
extern const float lbl_8055C720;
extern const float lbl_8055C700;
void fn_80224FA8(char *self, int mode, float x, float y, float z)
{
    if (mode == 0) {
        fn_802B9BF0(self + 0x154);
        fn_802B9BF0(self + 0x278);
        fn_802C94A4(fn_80059AB4() + 0x28f8, lbl_8055C720);
        *(int *)(self + 0x3a0) = 0;
        *(int *)(self + 0x3a8) = 0;
        *(float *)(self + 0x3ac) = lbl_8055C700;
        *(float *)(self + 0x3b0) = lbl_8055C700;
        *(float *)(self + 0x3b4) = lbl_8055C700;
        *(int *)(self + 0x3b8) = 0;
    } else {
        *(int *)(self + 0x3a8) = mode;
        *(float *)(self + 0x3ac) = x;
        *(float *)(self + 0x3b0) = y;
        *(float *)(self + 0x3b4) = z;
    }
}
