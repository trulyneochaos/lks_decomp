// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DF5B8[];
extern unsigned int strlen(const char *);
extern char *strcpy(char *, const char *);
void fn_80214C60(char *s) {
    if (s != 0 && strlen(s) < 0x40) {
        strcpy(lbl_804DF5B8, s);
    }
}
