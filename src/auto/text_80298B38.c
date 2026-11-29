// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80481080[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
int fn_80298B38(int mode, int base, int offset)
{
    if (mode == 1) {
        return base + offset;
    }
    if (mode == 0) {
        return base;
    }
    fn_8045BE3C(lbl_80481080, 0x2c8, lbl_80481080 + 0xd);
    return 0;
}
