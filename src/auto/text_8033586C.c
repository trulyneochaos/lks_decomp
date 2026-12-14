// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_8048DE18[], lbl_804AF160[], lbl_804AF140[], lbl_804ADF90[], lbl_80556D1C[4];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma use_lmw_stmw on
int fn_8033586C(unsigned **obj, unsigned index, unsigned char *a, unsigned *b, unsigned *c, unsigned *d, unsigned *e, unsigned *f)
{
    unsigned *p, v, lo, hi, value, mode;
    if (index > 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x956, lbl_8048DE18 + 0x2a6);
    if (!*obj)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF160, 0x1d1, lbl_804AF140, lbl_804ADF90, lbl_80556D1C);
    p = (unsigned *)((char *)*obj + (index & 1) * 20);
    v = !(index & 2) ? p[3] : p[4];
    if (a) *a = v >> 1 & 1;
    if (b) *b = v >> 6 & 1;
    if (c) *c = v & 1;
    lo = v >> 2 & 15;
    hi = v >> 11 & 15;
    if (d) *d = lo | (hi << 4);
    mode = 0;
    if (!(v >> 10 & 1)) {
        mode = 0;
        value = 0;
    } else if (!(v >> 9 & 1)) {
        value = v >> 7 & 3;
        mode = 2;
    } else {
        mode = 1;
        value = v >> 7 & 3;
    }
    if (e) *e = value;
    if (f) *f = mode;
    return 1;
}
