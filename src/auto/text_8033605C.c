// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_8049832E[];
extern char lbl_80498308[];
extern char lbl_80554F0C;
extern char lbl_80556D34;
unsigned int fn_8033605C(int **self)
{
    unsigned int p;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556D34);
    }
    p = (unsigned int)*self + 0x40;
    if ((p & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049832E, 0x28, lbl_80498308);
    }
    return p;
}
