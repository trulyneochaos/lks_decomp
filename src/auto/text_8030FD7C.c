// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8048B678[];
void *fn_803265CC(void);
void fn_8045BE3C(char *, int, char *, ...);
void fn_8030FDF4(int, unsigned short, unsigned short, unsigned short,
                 unsigned short, unsigned short, unsigned short);

void fn_8030FD7C(int self)
{
    unsigned short *p;
    unsigned short a, b;

    p = (unsigned short *)fn_803265CC();
    if (p == 0) {
        fn_8045BE3C(lbl_8048B678, 0x2d, lbl_8048B678 + 0xf);
    }
    a = p[2];
    b = p[3];
    fn_8030FDF4(self, a, b, a, b, p[7], p[8]);
}
