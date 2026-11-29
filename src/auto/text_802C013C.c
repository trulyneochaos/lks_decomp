// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557B74;
extern int lbl_80557B68[2];
int fn_80052AA4(int);
int fn_8007342C(int, int);
int fn_802C013C(int p1, int p2) {
    int n = fn_80052AA4(p2);
    lbl_80557B68[1] = fn_8007342C(n << 4, lbl_80557B74);
    lbl_80557B68[0] = n;
    return 1;
}
