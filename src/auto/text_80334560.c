// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const char lbl_8048DE18[];
extern void fn_8045BE3C(const char *, int, const char *, ...);

unsigned char fn_80334560(unsigned char **p) {
    if (*p == 0) {
        fn_8045BE3C(lbl_8048DE18, 0x31e, lbl_8048DE18 + 0xf);
    }
    if (*p != 0) {
        return **p;
    }
    return 0;
}
