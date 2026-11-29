// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE578[];
extern const char lbl_8046D840[];
int sprintf(char *buffer, const char *format, ...);
char *fn_80181AB4(void) {
    sprintf(lbl_804DE578, lbl_8046D840 + 0x116, 0);
    return lbl_804DE578;
}
