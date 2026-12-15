// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const float lbl_8055E360;
extern const double lbl_8055E370;
void fn_802F7D18(char *self, int idx, float f)
{
    unsigned int addr = (unsigned int)self;
    int valid = ((((((addr & 0xff000000) == 0x80000000 || (addr & 0xff800000) == 0x81000000 ? 1 : 0) ||
                (addr & 0xf8000000) == 0x90000000 ? 1 : 0) ||
                (addr & 0xff000000) == 0xc0000000 ? 1 : 0) ||
                (addr & 0xff800000) == 0xc1000000 ? 1 : 0) ||
                (addr & 0xf8000000) == 0xd0000000 ? 1 : 0) ||
                (addr & 0xffffc000) == 0xe0000000;
    int valid2;
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x3b1, lbl_8048869B + 0x61, self);
    valid2 = 0;
    if (idx >= 0) {
        if (idx <= *(int *)(self + 0x18) - 1)
            valid2 = 1;
    }
    if (!valid2)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x3b2, lbl_8048869B + 0x2f3, idx, 0, *(int *)(self + 0x18) - 1);
    if (!(f >= lbl_8055E360))
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x3b3, lbl_8048869B + 0x612, (double)f, lbl_8055E370);
    ((float *)*(void **)(self + 0x20))[idx] = f;
}
