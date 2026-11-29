// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802A5B2C(char*);
int fn_8015B678(char* p) {
    unsigned int r = fn_802A5B2C(p + 0x1704);
    if (r == 0xffffffff) return r;
    return r + 2;
}
