// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FA760(void);
extern const float lbl_8055A0DC;
extern const float lbl_8055A0E0;
float fn_800F7DD4(void) {
    int value = fn_800FA760();
    if (value < 0) {
        return lbl_8055A0DC;
    }
    return (float)value / lbl_8055A0E0;
}
