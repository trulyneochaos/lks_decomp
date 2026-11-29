// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80064C80(char *p, int i) {
    if (i < 0 || *(unsigned char *)(p + 4) <= i) {
        return 0;
    }
    return *(int *)(p + i * 4 + 8);
}
