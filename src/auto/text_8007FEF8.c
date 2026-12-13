// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80554F78;
extern char lbl_80497398[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
unsigned short fn_8007FEF8(char *p) {
    if (p == 0) Panic__Q24nw4r2dbFPCciPCce(&lbl_80554F78, 0xd2, lbl_80497398);
    return *(unsigned short *)(p + 8);
}
