// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_804535A4(void *);
void fn_80453414(void *, int);
void fn_80083B48(char *self, int arg) {
    char *p = *(char **)(self + 0x18);
    if (p != 0) {
        fn_804535A4(p + 0x10);
        fn_80453414(p + 4, arg);
    }
}
