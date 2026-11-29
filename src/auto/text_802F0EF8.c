// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
extern int fn_80164EB8(int, int);
void fn_802F0EF8(char *p) {
    int a = fn_80166CB8(*(int *)(p + 0x78), 0x54);
    if (fn_80164EB8(a, 2) != 0) {
        *(int *)(p + 0x10) = 1;
    }
}
