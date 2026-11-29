// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014D5C0(void *, int);
int fn_8014A7C0(char *object)
{
    if (fn_8014D5C0(*(void **)(object + 0x2c), 0x3e) != 0 ||
        fn_8014D5C0(*(void **)(object + 0x2c), 0x3f) != 0) {
        return 1;
    }
    return 0;
}
