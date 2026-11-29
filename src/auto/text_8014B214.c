// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_8014B214(char *p, int i) {
    if (i <= lbl_8055AA38) return 0;
    if (i >= 0x145) return 0;
    return *(int *)(p + i * 4 + 0x20);
}
