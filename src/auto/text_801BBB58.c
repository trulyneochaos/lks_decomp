// Code of main that had no source file yet: decomp.wtf gave it this one.
extern void fn_801BB1A8(void*);
// split_file divides it into the game's real files (file_status shows its range).

void fn_801BBB58(char *p) {
    char *base = p;
    char *q = p + 4;
    unsigned int i = 0;
    do {
        if (*(int *)(base + 0x1e0) != 0) {
            fn_801BB1A8(q);
        }
        i++;
        base += 0x20c;
        q += 0x20c;
    } while (i < 2);
}
