// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049B9A0[];
extern char lbl_8049B980[];
extern char lbl_8049B970[];
extern char lbl_80556D2C;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, const char *, ...);
int fn_803364F8(int *self)
{
    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049B9A0, 0x230, lbl_8049B980, lbl_8049B970, &lbl_80556D2C);
    }
    return *(unsigned int *)(self[0] + 4) != 0;
}
