// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014D16C(int, int);
extern void fn_80050988(int, int, int, int);
void fn_80151A60(char* p) {
    if (*(short*)(p + 0x9c) != 0) {
        fn_8014D16C(*(int*)(p + 0xa4), *(short*)(p + 0xa2));
        if (*(short*)(p + 0xa2) == 0 && *(int*)(p + 0xa8) != 0) {
            fn_80050988(*(int*)(p + 0xa8), 3, 1, 1);
        }
    }
}
