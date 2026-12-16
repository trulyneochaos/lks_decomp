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
static inline int checkPtr(unsigned int a)
{
    int b6, b5, b4, b3;
    b6 = 1; b5 = 1; b4 = 1; b3 = 1;
    if ((a & 0xFF000000) == 0x80000000 || (a & 0xFF800000) == 0x7F000000) {
        b6 = 0;
        if (b6 == 0) {
            if ((a & 0xF8000000) == 0x70000000 || (a & 0xFF000000) == 0x40000000) {
                b5 = 0;
                if (b5 == 0) {
                    if ((a & 0xFF800000) == 0x3F000000 || (a & 0xF8000000) == 0x30000000) {
                        b4 = 0;
                        if (b4 == 0) {
                            if ((a & 0xFFFFC000) == 0x20000000) {
                                b3 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return b6 & b5 & b4 & b3;
}

void fn_80327FE8(unsigned int self, unsigned int a, int b, int c)
{
    if ((self & 0xFF000000) != 0x80000000 && (self & 0xFF800000) != 0x7F000000
        && (self & 0xF8000000) != 0x70000000 && (self & 0xFF000000) != 0x40000000
        && (self & 0xFF800000) != 0x3F000000 && (self & 0xF8000000) != 0x30000000
        && (self & 0xFFFFC000) != 0x20000000)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x196, lbl_8048CE88 + 0xd, self);
    if ((a & 0xFF000000) != 0x80000000 && (a & 0xFF800000) != 0x7F000000
        && (a & 0xF8000000) != 0x70000000 && (a & 0xFF000000) != 0x40000000
        && (a & 0xFF800000) != 0x3F000000 && (a & 0xF8000000) != 0x30000000
        && (a & 0xFFFFC000) != 0x20000000)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x197, lbl_8048CE88 + 0x40, a);
    if (!(c & 1)) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x198, lbl_8048CE88 + 0x74, c);
}
