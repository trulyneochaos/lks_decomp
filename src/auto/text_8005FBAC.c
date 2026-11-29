// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014CC90(char *p);
void fn_8005FBAC(char *p) {
    unsigned int i = 0;
    do {
        fn_8014CC90(p);
        i++;
        p += 0x1c4;
    } while (i < 0x144);
}
