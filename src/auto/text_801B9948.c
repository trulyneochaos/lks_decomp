// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557910;
extern char *lbl_80557914[2];
extern int fn_80052AA4(int);
int fn_801B9948(int a, int b) {
    int r = fn_80052AA4(b);
    if (r == 0) {
        lbl_80557914[0] = lbl_80557910 + 4;
        lbl_80557914[1] = lbl_80557910 + 0x94;
    }
    if (r == 1) {
        lbl_80557914[0] = lbl_80557910 + 0x9c;
        lbl_80557914[1] = lbl_80557910 + 0x12c;
    }
    return 1;
}
