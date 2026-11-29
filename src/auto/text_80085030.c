// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(int, int);
int fn_80085030(int a, int b) {
    if (b == 0) return 0;
    if (*(int *)(a + 0x1c) == 0) return 0;
    return fn_80090AD4(*(int *)(a + 0x1c), b) == 0;
}
