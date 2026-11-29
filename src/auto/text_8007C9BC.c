// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804971D5[];
extern char lbl_804971AE[];
extern void fn_8045BE3C(char *, int, char *, ...);
unsigned int *fn_8007C9BC(unsigned int *p, unsigned int v)
{
    *p = v;
    if ((v & 0x1f) != 0) {
        fn_8045BE3C(lbl_804971D5, 0x3c, lbl_804971AE);
    }
    return p;
}
