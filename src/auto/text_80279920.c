// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80479F08[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
#pragma global_optimizer off
void fn_80279920(float *p, int idx, float v)
{
    int ok;

    ok = idx >= 0 && idx < 4;
    if (!ok)
        fn_8045BE3C(lbl_80479F08, 0x32, lbl_80479F08 + 0x4b, idx, 0, 4);
    *(float *)((char *)p + 0x3c + idx * 4) = v;
}
