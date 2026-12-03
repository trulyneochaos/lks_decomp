// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_80479FC0[];
void fn_8027B5A8(char *self, int idx, float value)
{
    int ok = 0;

    if (idx >= 0 && idx < 3)
        ok = 1;
    if (!ok) {
        fn_8045BE3C(lbl_80479FC0, 0x3ad, lbl_80479FC0 + 0x2fd, idx, 0, 3);
    }
    *(float *)(self + idx * 4 + 0xc4) = value;
}
