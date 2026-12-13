// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80493414[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_8038ADEC(int, int, unsigned);
void fn_8038AD7C(int a, int b, unsigned c) {
    if (c >= 4) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x1ed, lbl_80493414 + 0x104);
    }
    fn_8038ADEC(a, b, c >> 1);
}
