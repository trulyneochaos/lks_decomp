// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055E348[8];
static inline void wr8(unsigned char v) {
    *(volatile unsigned char *)0xCC008000 = v;
}
static inline void wr32(unsigned int v) {
    *(volatile unsigned int *)0xCC008000 = v;
}
static inline void bp(unsigned int v) {
    wr8(0x61);
    wr32(v);
}

void fn_802F3A34(int i) {
    bp(0xFE00C000);
    bp(lbl_8055E348[i] << 14);
}
