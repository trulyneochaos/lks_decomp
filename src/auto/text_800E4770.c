// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800E4770(unsigned short *p, unsigned int i) {
    if (*p <= i) {
        return 0;
    }
    return (char*)p + (i & 0xffff) * 8 + 4;
}
