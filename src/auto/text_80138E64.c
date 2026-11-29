// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801C7C0C(void);
extern int fn_801C4070(int, int);
int fn_80138E64(void) {
    int r = fn_801C7C0C();
    if (r != 0) {
        return fn_801C4070(r, 2);
    }
    return 0;
}
