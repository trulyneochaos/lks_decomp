// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_801BD4BC(void);
char *fn_801BD484(void) {
    char *p = fn_801BD4BC();
    int off = *(int *)(p + 0x10);
    if (off != 0) {
        return p + off;
    }
    return 0;
}
