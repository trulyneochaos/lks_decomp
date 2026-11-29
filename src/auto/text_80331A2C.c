// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
extern char lbl_804AF746[];
extern char lbl_804AF720[];
unsigned int *fn_80331A2C(unsigned int *buf, unsigned int v)
{
    *buf = v;
    (void)(((v & 3) == 0) || (fn_8045BE3C(lbl_804AF746, 0x5c, lbl_804AF720), 0));
    return buf;
}
