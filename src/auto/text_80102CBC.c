// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010D1A4(void*);
void fn_80102CBC(char *p) {
    char *q = p + 0xcc;
    unsigned int i = 0;
    do {
        fn_8010D1A4(q);
        i++;
        q += 0x140;
    } while (i < 2);
}
