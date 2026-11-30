// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
unsigned int fn_80109510(char *p) {
    unsigned int x = *(unsigned int *)(p + 0x7c);
    return ((0xffffffffU - x) | (x + 1)) >> 31;
}

unsigned int fn_80109528(char *p) {
    unsigned int x = *(unsigned int *)(p + 0x54);
    return ((0 - x) | x) >> 31;
}

u8 fn_8010953C(u8* p) { return p[0x20]; }
