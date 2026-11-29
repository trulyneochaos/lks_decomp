// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800F2C74(char *p, unsigned int i) {
    if (i >= *(unsigned int *)(p + 0xc)) {
        return 0;
    }
    return *(char **)(p + 0x10) + i * 0x34 + 4;
}
