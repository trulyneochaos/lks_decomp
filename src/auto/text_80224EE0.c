// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055C700;
extern const float lbl_8055C714;
extern void fn_802B9AF0(void *);

void fn_80224EE0(char *self, unsigned n)
{
    *(unsigned *)(self + 0x128) = n;
    if (n == 2) {
        *(float *)(self + 0x12c) = lbl_8055C700;
    } else if (n == 3) {
        *(float *)(self + 0x12c) = lbl_8055C714;
    } else if (n == 4) {
        *(unsigned *)(self + 0x128) = 0;
        *(float *)(self + 0x12c) = lbl_8055C700;
        *(int *)(self + 4) = 0;
        fn_802B9AF0(self + 0x154);
        fn_802B9AF0(self + 0x278);
    }
}
