// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline unsigned int AlignUp(unsigned int x, unsigned int a) {
    return (x + a - 1) & ~(a - 1);
}

unsigned int fn_80167040(unsigned int x) {
    return (x + 0x1f) & ~0x1f;
}
