// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800728C0(char *p);
extern char lbl_80499860[];
char *fn_800A256C(char *p) {
    fn_8007288C_(p);
    *(char **)(p + 0x20) = lbl_80499860;
    fn_800728C0(p);
    *(int *)(p + 0x24) = 0;
    return p;
}
