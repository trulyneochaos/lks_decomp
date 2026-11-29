// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479AC8[];
void fn_8045BE3C(const char *, int, const char *, ...);
void *fn_802734AC(void **p)
{
    if (p[1] == 0)
        fn_8045BE3C(lbl_80479AC8, 0xf5, lbl_80479AC8 + 0x27);
    return p[1];
}
