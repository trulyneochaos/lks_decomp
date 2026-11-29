// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557A50;
extern int lbl_80557A54;
int fn_8023A9BC(unsigned a, int *b) {
    int v;
    if (a != 1) return 0;
    if (b[0] == 2) v = b[1];
    else v = 0;
    lbl_80557A50 = v;
    lbl_80557A54 = 0;
    return 1;
}
