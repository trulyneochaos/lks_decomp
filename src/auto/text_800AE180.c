// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800AE1C4();
void fn_800AA794(char *, char *);
void fn_800AE180(char *p) {
    fn_800AE1C4();
    if (*(unsigned char *)p != 0) {
        fn_800AA794(p + 0xf4, p + 0xe0);
    }
}
