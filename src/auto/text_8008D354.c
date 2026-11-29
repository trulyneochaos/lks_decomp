// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558BE0, lbl_80558BE4, lbl_80558BE8, lbl_80558BEC, lbl_80558BF0;
extern float lbl_80557630, lbl_80557634, lbl_80557638;
void fn_8008D354(int a)
{
    if (a != 0) {
        lbl_80557630 = lbl_80558BE4;
        lbl_80557634 = lbl_80558BE8;
    } else {
        lbl_80557630 = lbl_80558BE0;
        lbl_80557634 = lbl_80558BEC;
    }
    lbl_80557638 = lbl_80558BF0;
}
