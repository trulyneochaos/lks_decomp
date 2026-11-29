// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_804535A4(unsigned char *);
void fn_80453414(unsigned char *, int);
void fn_80083C98(unsigned char *self, int arg) {
    unsigned char *p = *(unsigned char **)(self + 0x10);
    if (p != 0) {
        fn_804535A4(p + 0x10);
        fn_80453414(p + 4, arg);
    }
}
