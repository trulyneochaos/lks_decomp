// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct B4 { unsigned char a, b, c, d; };
extern char lbl_804B1D8C[], lbl_804B1D60[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8038ADEC(unsigned char *out, unsigned char *self, unsigned int idx)
{
    unsigned char a, b, c, d;
    volatile unsigned char *entry;
    if (idx >= 2) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1D8C, 0x5f, lbl_804B1D60);
    }
    entry = self + idx * 4;
    a = entry[0xdc];
    b = entry[0xdd];
    c = entry[0xde];
    d = entry[0xdf];
    out[0] = a;
    out[1] = b;
    out[2] = c;
    out[3] = d;
}
