// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800AEE70(void);
extern int fn_800B4220(void);
extern int fn_800B48F0(void);
extern int fn_801B4544(void);
extern int fn_801B6350(void);
int fn_800D35FC(void) {
    int b = 0;
    if (fn_800AEE70() != 0) {
        fn_800AEE70();
        if (fn_800B4220() != 0) b = 1;
        fn_800AEE70();
        if (fn_800B48F0() != 0) b = 1;
    }
    if (fn_801B4544() != 0) {
        fn_801B4544();
        if (fn_801B6350() == 0) b = 1;
    }
    return b;
}
