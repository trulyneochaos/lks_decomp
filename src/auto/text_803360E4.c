// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_804982F8[];
extern char lbl_804982D2[];
extern char lbl_80554F0C;
extern char lbl_80556D34;
unsigned int fn_803360E4(int **self)
{
    unsigned int p;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556D34);
    }
    p = (unsigned int)*self + 0x144;
    if ((p & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804982F8, 0x4a, lbl_804982D2);
    }
    return p;
}
