// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479B70[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
int fn_802752F4(unsigned int a, int b, int c)
{
    int r;
    unsigned int t;
    if (a != 0) {
        a += 0x80000000;
    }
    r = 0;
    switch (c) {
    case 3:
        t = b - a * 2;
        r = (t & 0xf) + (t >> 4) * 0xe - 2;
        break;
    case 2:
        r = b - a;
        break;
    case 1:
        r = b - (a >> 1);
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479B70, 0x15e, lbl_80479B70 + 0x10);
        break;
    }
    return r;
}
#pragma global_optimizer reset
