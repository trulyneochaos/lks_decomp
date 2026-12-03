// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1D8C[], lbl_804B1D60[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
void fn_8038ADEC(unsigned char *out, char *self, unsigned int idx)
{
    unsigned char *p;
    if (idx >= 2) fn_8045BE3C(lbl_804B1D8C, 0x5f, lbl_804B1D60);
    p = (unsigned char *)(self + idx * 4);
    out[0] = p[0xdc];
    out[1] = p[0xdd];
    out[2] = p[0xde];
    out[3] = p[0xdf];
}
struct B4 { unsigned char a, b, c, d; };
