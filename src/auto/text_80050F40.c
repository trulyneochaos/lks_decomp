// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80050F40(char *p) {
    void *o = *(void **)(p + 0x10);
    if (fn_8014D7B8(o) != 0 && (unsigned char)fn_8014D7DC(o) != 0) {
        return 1;
    }
    return 0;
}
