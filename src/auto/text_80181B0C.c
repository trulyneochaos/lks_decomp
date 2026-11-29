// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern char lbl_804DE5B8[];
extern const char lbl_8046D840[];
char *fn_80181B0C(void) {
    sprintf(lbl_804DE5B8, lbl_8046D840 + 0x1A9, 5);
    return lbl_804DE5B8;
}
