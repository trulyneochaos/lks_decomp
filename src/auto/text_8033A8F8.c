// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80555744;
extern char lbl_80556D68;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
unsigned int fn_8033A8F8(unsigned int* const* self)
{
    unsigned int state;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
    state = (*self)[2];
    return state == 3 || state == 1;
}
