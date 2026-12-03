// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BE3C(const char *, int, const char *, ...);
extern char lbl_8049376C[];
void fn_8038EEE8(unsigned char *dst, unsigned char *self, unsigned int idx)
{
    unsigned char *s;
    unsigned char a, b, c, d;
    if (idx >= 4) {
        fn_8045BE3C(lbl_8049376C, 0x217, lbl_8049376C + 0x32d);
    }
    s = self + idx * 4;
    d = s[0xeb];
    c = s[0xea];
    b = s[0xe9];
    a = s[0xe8];
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}
typedef struct { unsigned char r, g, b, a; } Rgba;
