// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497FE8[];
extern char lbl_80497FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
unsigned int* fn_8007EC84(unsigned int* p, unsigned int value)
{
    *p = value;
    if (value & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FE8, 0xf3, lbl_80497FC0);
    return p;
}
