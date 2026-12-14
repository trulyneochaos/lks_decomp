// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A150;
extern float lbl_8055A154;
extern float lbl_8055A160;
extern float lbl_8055A164;
void fn_800FE374(void *self, float x, float y)
{
    *(float *)((char *)self + 0x1c) = y;
    *(float *)((char *)self + 0x18) = x * x;
    if (x < 0.0f) {
        *(float *)((char *)self + 0x18) = 1600.0f;
    }
    if (y < -1.0f) {
        *(float *)((char *)self + 0x1c) = -0.8f;
    }
}
