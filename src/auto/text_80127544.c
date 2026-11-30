// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055A60C;
extern const float lbl_8055A610;
extern const float lbl_8055A614;
extern int fn_801266DC(void *);
extern float fn_8007235C(float);
extern void fn_80126680(void *, void *);

void fn_80127544(char *p)
{
    if (fn_801266DC(p + 0x10) != 0) {
        *(float *)(p + 0x7c) = fn_8007235C(*(float *)(p + 0x7c) + lbl_8055A610 * *(float *)(p + 0x84) / lbl_8055A614);
        *(float *)(p + 0x84) = *(float *)(p + 0x84) * lbl_8055A60C;
        fn_80126680(p + 0x10, p + 0x78);
    }
}
