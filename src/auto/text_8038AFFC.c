// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80493414[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);

void fn_8038AFFC(char *self, unsigned idx, char val) {
    if (idx >= 0x10) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493414, 0x208, lbl_80493414 + 0x130);
    }
    *(char *)(self + (idx >> 3) * 4 + 0xdc + (idx & 3)) = val;
}
