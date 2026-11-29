// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804680E8[];
void fn_8015C518(char *, char *);
void fn_8015C614(char *p, unsigned int i) {
    char *s;
    if (i < *(unsigned int*)(p + 0x2730)) {
        s = *(char**)(p + 0x2734 + i * 4);
    } else {
        s = lbl_804680E8 + 0x29;
    }
    fn_8015C518(p, s);
}
