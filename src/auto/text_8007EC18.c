// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80554F0C;
extern char lbl_805550C0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
unsigned int *fn_8007EC84(unsigned int *p, unsigned int value);
unsigned int fn_8007EC18(unsigned int *self)
{
    unsigned int tmp;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_805550C0);
    return *fn_8007EC84(&tmp, self[0] + 0x1c);
}
