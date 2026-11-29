// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800E3B20(void *, int, int);
void fn_800E3EF8(short *p, int a, short b) {
    if (fn_800E3B20(p, a, b) == 0) {
        *(int *)(p + 0x26) = a;
        *p = 10;
        p[0x2a] = b;
    }
}
