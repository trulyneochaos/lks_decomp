// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055E348[];
extern unsigned char lbl_8055E348[8];
void fn_802F3A34(int i) {
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = 0xFE00C000;
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = lbl_8055E348[i] << 14;
}
extern unsigned char lbl_8055E348[8];
static inline void bp(unsigned int v) {
    *(volatile unsigned char *)0xCC008000 = 0x61;
    *(volatile unsigned int *)0xCC008000 = v;
}
