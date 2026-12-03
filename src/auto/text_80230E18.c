// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D8578[];
extern int fn_80190C30(char *);
extern void fn_80271F10(char *, int, int, int, int, int, int);
extern int fn_80191284(char *);
extern void fn_80272558(char *, int, int);
extern void fn_80271B5C(char *, int, int, int, int, int, int);
extern int fn_80079CF8(char *, int, int);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80230E18(char *self) {
    int old = fn_80190C30(self + 0x18);
    fn_80271F10(self + 0x18, -999, 999, 1, 0, 1, 1);
    if (old < fn_80190C30(self + 0x18)) {
        fn_80272558(self + 0x18, fn_80191284(self + 0x18) + 0x13, 0);
    } else if (old > fn_80190C30(self + 0x18)) {
        fn_80272558(self + 0x18, fn_80191284(self + 0x18) - 0x13, 0);
    }
    fn_80271B5C(self + 0x18, 0, 0x34, 1, 0, 1, 1);
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        *(int *)(self + 0x10) = 0;
    }
}
