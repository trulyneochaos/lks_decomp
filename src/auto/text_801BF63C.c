// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned long strlen(const char *);
void fn_801BF720(void *, int);
void fn_801BF734(void *, int);
int fn_801BF63C(void *p, const char *s) {
    if (strlen(s) >= 0x40) {
        fn_801BF720(p, 0x10);
        fn_801BF734(p, 0x16);
        return 0;
    }
    return 1;
}
