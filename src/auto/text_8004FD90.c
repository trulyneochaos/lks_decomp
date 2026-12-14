// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_80554EC0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_80554EC0;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_8004FD90(int p)
{
    if (*(int *)(p + 0) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80554EC0);
    return *(int *)(*(int *)(p + 0) + 0xc);
}
