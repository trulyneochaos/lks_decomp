// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct B4 { unsigned char a, b, c, d; };
extern char lbl_804B1D8C[], lbl_804B1D60[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8038ADEC(unsigned char *out, char *self, unsigned int idx)
{
    unsigned char *p;
    if (idx >= 2) Panic__Q24nw4r2dbFPCciPCce(lbl_804B1D8C, 0x5f, lbl_804B1D60);
    p = (unsigned char *)(self + idx * 4);
    out[0] = p[0xdc];
    out[1] = p[0xdd];
    out[2] = p[0xde];
    out[3] = p[0xdf];
}
