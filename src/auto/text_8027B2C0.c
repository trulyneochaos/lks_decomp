// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern const float lbl_8055CEE0;
extern const float lbl_8055CEE4;
#pragma optimize_for_size on
void fn_8027B2C0(void *p, float x)
{
    float value;
    if (!(x >= *(const volatile float *)&lbl_8055CEE4))
        fn_8045BE3C(lbl_80479FC0, 0x309, lbl_80479FC0 + 0x26d);
    if (x > lbl_8055CEE0)
        value = lbl_8055CEE0;
    else if (x < lbl_8055CEE4)
        value = lbl_8055CEE4;
    else
        value = x;
    *(float *)((char *)p + 0xa4) = value;
}
#pragma optimize_for_size reset
