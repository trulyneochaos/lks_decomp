// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802E1B94(char *p, unsigned char v) {
    unsigned char *q = *(unsigned char **)(p + 0x18);
    if (q == 0) return;
    q[0xbb] = (q[0xbb] & 0xfe) | v;
}
