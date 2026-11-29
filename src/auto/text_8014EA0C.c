// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int *fn_8014E97C(void);
int fn_8014EA0C(void) {
    char *p = (char *)fn_8014E97C();
    if (p == 0) return lbl_8055AA38;
    return *(short *)(*(char **)(p + 0xe8) + 4);
}
