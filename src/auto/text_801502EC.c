// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801502EC(char *p, unsigned int m, int on) {
    if (on != 0) {
        *(unsigned int *)(p + 0x74) |= m;
    } else {
        *(unsigned int *)(p + 0x74) &= ~m;
    }
}
