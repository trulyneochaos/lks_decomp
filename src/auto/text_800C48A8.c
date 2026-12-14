// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800C48A8(unsigned char *p) {
    unsigned char v;
    v = p[0x18];
    if (v >= 3 && v <= 4) {
        p[0x18] = 5;
        return;
    }
    p[0x18] = 0x33;
}
