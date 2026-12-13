// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24[8];
extern char lbl_80556A08[4];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
char *fn_802F9630(const int *self)
{
    char *base;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_80556A08);
    base = (char *)self[0];
    if (*(int *)(base + 8) != 0)
        return base + *(int *)(base + 8) - 4;
    return 0;
}
