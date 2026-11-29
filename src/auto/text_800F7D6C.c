// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A0DC;
extern const float lbl_8055A0C8;
extern const float lbl_8055A0D8;
void fn_800F7D6C(unsigned char *self, float value)
{
    if (value < lbl_8055A0DC)
        value = lbl_8055A0DC;
    if (value > lbl_8055A0C8)
        value = lbl_8055A0C8;
    value = lbl_8055A0D8 * value;
    self[0x13fb] = (int)value;
}
