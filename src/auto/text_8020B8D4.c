// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_8020B8D4(char *p, unsigned int i) {
    if (*(unsigned int *)(p + 4) <= i) {
        return 0;
    }
    return *(char **)(p + 8) + i * 0x1c;
}

void fn_8020B8F8(void) {
}
