// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern const char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_802F477C(int *self, int index)
{
    unsigned int addr = (unsigned int)self;
    int max;
    int valid = (((((((addr & 0xff000000) == 0x80000000 ||
        (addr & 0xff800000) == 0x81000000) ||
        (addr & 0xf8000000) == 0x90000000) ||
        (addr & 0xff000000) == 0xc0000000) ||
        (addr & 0xff800000) == 0xc1000000) ||
        (addr & 0xf8000000) == 0xd0000000) ||
        (addr & 0xffffc000) == 0xe0000000);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x68, lbl_8048869B + 0x61, self);
    }
    max = self[4] - 1;
    if (index > max) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x69, lbl_8048869B + 0x94, index, max);
    }
    return (((unsigned int)((unsigned short *)self[5])[index] >> 15) & 1) ^ 1;
}
