// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497906[];
extern char lbl_804978E0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
unsigned int *fn_80066E50(unsigned int *self, unsigned int v) {
    *self = v;
    if (v & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497906, 0x8f, lbl_804978E0);
    }
    return self;
}
