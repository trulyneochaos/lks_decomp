// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80099334(void);
extern void fn_801703C8(int, int);
int fn_8017A17C(int a, int b) {
    char *p;
    if (b != 1) {
        return 0;
    }
    p = fn_80099334();
    fn_801703C8(a, *(unsigned char *)(p + 0x10));
    return 1;
}
