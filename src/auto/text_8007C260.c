// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
void *fn_8007C260(unsigned *p, unsigned v) {
    *p = v;
    if (v & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    }
    return p;
}
