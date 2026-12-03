// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B120;
extern const float lbl_8055B128;
extern const float lbl_8055B12C;
void fn_80184C5C(char *self, float x, float y)
{
    *(short *)(self + 0x34) = -1;
    if (x >= lbl_8055B120) {
        if (x > lbl_8055B128) {
            x = lbl_8055B128;
        }
        *(short *)(self + 0x34) = (short)(lbl_8055B12C * x);
    }
    *(short *)(self + 0x36) = 0;
    if (y >= lbl_8055B120) {
        if (y >= lbl_8055B128) {
            y = lbl_8055B128;
        }
        *(short *)(self + 0x36) = (short)(lbl_8055B12C * y);
    }
}
