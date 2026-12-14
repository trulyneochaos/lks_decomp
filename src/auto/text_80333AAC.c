// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048DE18[];
#pragma use_lmw_stmw on
void fn_80333AAC(unsigned int **flagp, int bit) {
    if (flagp == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x1bf, lbl_8048DE18 + 0xf);
    }
    if ((unsigned int)bit > 7u) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x1c0, lbl_8048DE18 + 0x2f);
    }
    if (*flagp != 0 && (unsigned int)bit <= 7u) {
        **flagp &= ~(1u << bit);
    }
}
