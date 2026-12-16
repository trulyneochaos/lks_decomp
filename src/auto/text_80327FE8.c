// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048CE88[];
extern char lbl_8048CE50[];
extern char lbl_8048CE6C[];
extern float lbl_8055E4E0;
extern float lbl_8055E4E4;
int fn_80327FE8(unsigned int self, unsigned int a, int b, int c)
{
    int b6, b5, b4, b3, b2, b1;
    b6 = 1; b5 = 1; b4 = 1; b3 = 1; b2 = 1; b1 = 1;
    if ((unsigned int)((self & 0x7f800000) + 0x80000000) != 0) {
        if ((unsigned int)((self & 0x7f000000) + 0x7f000000) != 0) b6 = 0;
    }
    if (b6 != 0) {
        if ((unsigned int)((self & 0x7e000000) + 0x70000000) != 0) b5 = 0;
    }
    if (b5 != 0) {
        if ((unsigned int)((self & 0x7f800000) + 0x40000000) != 0) b4 = 0;
    }
    if (b4 != 0) {
        if ((unsigned int)((self & 0x7f000000) + 0x3f000000) != 0) b3 = 0;
    }
    if (b3 != 0) {
        if ((unsigned int)((self & 0x7e000000) + 0x30000000) != 0) b2 = 0;
    }
    if (b2 != 0) {
        if ((unsigned int)((self & 0x3fffc000) + 0x20000000) != 0) b1 = 0;
    }
    if (b1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x196, lbl_8048CE88 + 0xd, self);
    return 0;
}
