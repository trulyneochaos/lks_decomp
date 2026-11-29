// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802BEB98(char *a) {
    char *p = *(char**)(a + 0x28);
    if (p != 0) {
        return *(short*)(p + 0x20);
    }
    return -1;
}
