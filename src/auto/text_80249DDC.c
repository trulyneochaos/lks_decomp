// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80249DDC(char *self) {
    unsigned int x = *(unsigned int *)(self + 0x214);
    return ((0xffffffffU - x) | (x + 1)) >> 31;
}

unsigned short fn_80249DF4(char *self) {
    return *(unsigned short *)(self + 0x5f0);
}
