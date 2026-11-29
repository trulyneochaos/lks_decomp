// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800B47B8(unsigned int, unsigned int, unsigned int, unsigned int);
void fn_800B4498(void) {
}

char *fn_800B4634(char *p, unsigned int i) {
    if (i >= 0x1e) {
        return 0;
    }
    return *(char **)(p + 0x77e4) + i * 0x6c8;
}

void fn_800B4798(unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e) {
    if (b > 0x32) {
        b = 0x32;
    }
    fn_800B47B8(a, c, b, e);
}

