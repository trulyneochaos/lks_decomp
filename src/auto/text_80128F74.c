// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A678;
extern float lbl_8055A67C;
int fn_80128F74(float x) {
    if (lbl_8055A678 <= x) {
        return 1;
    }
    return x < lbl_8055A67C;
}
