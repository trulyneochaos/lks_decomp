// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055B12C;
extern const float lbl_8055B130;

void fn_80184CEC(char *self, float *a, float *b)
{
    *a = (float)*(short *)(self + 0x34) / lbl_8055B12C;
    *b = (float)*(short *)(self + 0x36) / lbl_8055B12C;
    if (*(short *)(self + 0x34) < 0) *a = lbl_8055B130;
    if (*(short *)(self + 0x36) < 0) *b = lbl_8055B130;
}
