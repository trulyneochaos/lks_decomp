// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A25EE[];
extern char lbl_804A25CC[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_801645A4(char *p) {
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A25EE, 0x242, lbl_804A25CC);
    }
    return p - 4;
}
