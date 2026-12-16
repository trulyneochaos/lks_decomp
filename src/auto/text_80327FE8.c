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
    int b;
    b = (a & 0xFF000000) == 0x80000000;
    return b;
}

void fn_80327FE8(unsigned int self, unsigned int a, int b, int c)
{
    if (!checkPtr(self)) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x196, lbl_8048CE88 + 0xd, self);
    if (!checkPtr(a)) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x197, lbl_8048CE88 + 0x40, a);
    if (!(c & 1)) Panic__Q24nw4r2dbFPCciPCce(lbl_8048CE88, 0x198, lbl_8048CE88 + 0x74, c);
}
