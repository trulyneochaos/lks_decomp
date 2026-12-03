// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_80479F08[];
#pragma global_optimizer off
void fn_8027980C(char *self, int idx, float value)
{
    int ok = 0;

    if (idx >= 0 && idx < 3)
        ok = 1;
    if (!ok) {
        fn_8045BE3C(lbl_80479F08, 0x25, lbl_80479F08 + 0x14, idx, 0, 3);
    }
    *(float *)(self + idx * 4 + 0x30) = value;
}
