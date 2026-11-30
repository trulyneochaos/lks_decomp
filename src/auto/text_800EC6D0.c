// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800EC708(char *obj, int bit) {
    return (*(unsigned *)(obj + 0x1a4) & (1 << bit)) != 0;
}
