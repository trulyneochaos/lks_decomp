// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70();
extern void fn_800B9F10();
int fn_8017EEC0(void) {
    void *p = fn_800AEE70();
    if (p != 0) {
        fn_800B9F10(p, 0);
    }
    return 1;
}
