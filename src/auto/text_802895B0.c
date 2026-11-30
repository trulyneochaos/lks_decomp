// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055D0C8;
extern const char lbl_8047CC80[];
extern void fn_8045BE3C(const char *file, int line, const char *msg, ...);
void fn_802895B0(void *self, float value)
{
    float min = lbl_8055D0C8;
    (void)((value >= min) || (fn_8045BE3C(lbl_8047CC80, 0x54, lbl_8047CC80 + 0x42), 0));
    *(float *)((char *)self + 0x4c) = value;
}
