// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

static int Chk(unsigned fmt, unsigned mask, unsigned val)
{
    return (fmt & mask) == val;
}
int fn_802F4CF0(unsigned fmt, unsigned arg)
{
    int ok5 = 1, ok6 = 1, ok7 = 1, ok8 = 1, ok9 = 1, ok10 = 1;
    if ((fmt & 0xFF000000) != 0x80000000) {
        if ((fmt & 0xFE000000) != 0x7F000000) {
            ok10 = 0;
        }
    }
    if (ok10 != 0) {
        if ((fmt & 0xF8000000) != 0x70000000) {
            ok9 = 0;
        }
    }
    if (ok9 != 0) {
        if ((fmt & 0xFF000000) != 0x40000000) {
            ok8 = 0;
        }
    }
    if (ok8 != 0) {
        if ((fmt & 0xFE000000) != 0x3F000000) {
            ok7 = 0;
        }
    }
    if (ok7 != 0) {
        if ((fmt & 0xF8000000) != 0x30000000) {
            ok6 = 0;
        }
    }
    if (ok6 != 0) {
        if ((fmt & 0xFC000000) != 0x20000000) {
            ok5 = 0;
        }
    }
    if (ok5 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x93, lbl_8048869B + 0x61);
    }
    {
        unsigned r = ((unsigned (*)(unsigned))*(unsigned *)(*(unsigned *)fmt + 0x18))(fmt);
        Warning__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x99, lbl_8048869B + 0x14d, r, arg);
    }
    return 0;
}
