// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_804533FC(char *, int);
void fn_8009A864(char *p) {
    char *q = p + 4;
    int i = 0;
    do {
        fn_804533FC(q, 0x2c4);
        i++;
        q += 0xc;
    } while (i < 3);
}
