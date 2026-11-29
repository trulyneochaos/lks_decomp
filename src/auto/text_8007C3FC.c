// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804981B2[];
extern char lbl_8049818C[];
extern void fn_8045BE3C(char *, int, char *, ...);
unsigned int *fn_8007C3FC(unsigned int *self, unsigned int v) {
    *self = v;
    if ((v & 3) != 0) {
        fn_8045BE3C(lbl_804981B2, 0x26d, lbl_8049818C);
    }
    return self;
}
