// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049723F[];
extern char lbl_80497225[];
extern char lbl_80554F24;
extern char lbl_80555998;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int fn_80126ED8(int p)
{
    int base;
    int off;

    if (*(int *)(p + 0x90) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, &lbl_80554F24, &lbl_80555998);
    base = *(int *)(p + 0x90);
    off = *(int *)(base + 8);
    if (off != 0)
        return base + off;
    return 0;
}
