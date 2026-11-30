// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800B3E78(char *p, unsigned int i) {
    if (i >= 0x40) return 0;
    return *(int *)(p + i * 4 + 0x76e4);
}
