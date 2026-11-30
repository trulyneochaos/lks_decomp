// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046D840[];
extern char lbl_804DE4B8[];
int sprintf(char *, const char *, ...);
char *fn_80181964(int param) {
    if (param != 0) {
        sprintf(lbl_804DE4B8, lbl_8046D840 + 0x4c, 0);
    } else {
        sprintf(lbl_804DE4B8, lbl_8046D840 + 0x78, 0);
    }
    return lbl_804DE4B8;
}
