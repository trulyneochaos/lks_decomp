// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800647B8(unsigned short *a, int *b, int *out) {
    out[0] = b[0] - a[0];
    out[1] = b[0] + a[0];
    out[2] = b[2] - a[1];
    out[3] = b[2] + a[1];
}

void fn_80064850(char *p) {
    *(unsigned short *)(p + 0) = 0x80;
    *(unsigned short *)(p + 2) = 8;
    *(unsigned int *)(p + 4) = 0x40;
    *(unsigned int *)(p + 8) = 0x94;
    *(unsigned char *)(p + 0xc) = 8;
    *(unsigned char *)(p + 0xd) = 8;
}
