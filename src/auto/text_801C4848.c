// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_802D7728(void);
extern const float lbl_8055BB70;
extern const float lbl_8055BB74;
float fn_801C4848(void) {
    float r;
    if (fn_802D7728() == 0) {
        r = lbl_8055BB70;
    } else {
        r = lbl_8055BB74;
    }
    return r;
}
