// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8006E028(void *);
int fn_8006EE14(int *param) {
    char *p;
    int i;
    i = 0;
    p = (char *)param[1];
    do {
        if (fn_8006E028(p) != 0) {
            return 0;
        }
        i++;
        p += 0xec;
    } while (i < 0x20);
    return 1;
}
