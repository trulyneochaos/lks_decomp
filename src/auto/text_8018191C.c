// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046D840[];
extern char lbl_804DE478[];
int sprintf(char *, const char *, ...);
char *fn_8018191C(void) {
    sprintf(lbl_804DE478, lbl_8046D840 + 0x1e, 0);
    return lbl_804DE478;
}
