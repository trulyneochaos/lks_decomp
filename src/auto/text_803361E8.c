// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int *fn_8012C574(unsigned int *, unsigned int);
extern char lbl_80497F78[];
extern char lbl_80497F58[];
extern char lbl_80554F0C;
extern char lbl_80556D34;
unsigned int fn_803361E8(unsigned int *self)
{
    unsigned int address, offset;
    unsigned int empty, resolved;
    if (!*self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, &lbl_80554F0C, &lbl_80556D34);
    address = *self;
    offset = *(unsigned int *)(address + 0x28);
    if (offset)
        return *fn_8012C574(&resolved, address + offset);
    return *fn_8012C574(&empty, 0);
}
