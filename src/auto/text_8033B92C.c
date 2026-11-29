// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
extern void fn_801669A8(int, int, int);
void fn_8033B92C(char *p) {
    if (fn_80166CB8(*(int *)(p + 0x78), *(int *)(p + 0x7c)) != 0) {
        fn_801669A8(*(int *)(p + 0x78), *(int *)(p + 0x7c), 0);
    }
}
