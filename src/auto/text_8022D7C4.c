// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
extern int fn_80164EB8(int, int);
void fn_8022D7C4(char *p) {
    int a = fn_80166CB8(*(int *)(p + 0x78), 0x16);
    if (fn_80164EB8(a, 1) != 0) {
        *(int *)(p + 0x10) = 0;
    }
}
