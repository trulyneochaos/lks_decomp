// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char *, int, const char *, ...);
extern const char lbl_80498256[];
extern const char lbl_8049822F[];
unsigned int *fn_8012CB58(unsigned int *p, unsigned int value)
{
    *p = value;
    if (value & 31)
        fn_8045BE3C(lbl_80498256, 0x17a, lbl_8049822F);
    return p;
}
