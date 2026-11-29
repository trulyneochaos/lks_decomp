// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498E04[];
void fn_8008FCF0(char *p);
void fn_8007288C(char *p);
void fn_8008A948(char *p);
char *fn_8008A89C(char *p) {
    fn_8008FCF0(p);
    *(void **)(p + 8) = lbl_80498E04;
    fn_8007288C(p + 0x48);
    fn_8008A948(p);
    return p;
}
