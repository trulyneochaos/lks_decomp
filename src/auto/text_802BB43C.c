// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_80483AEC[];
extern const float lbl_8055D8F8;
void fn_802BB43C(char *self, int x, int y)
{
    *(float *)(self + 0x810) = x;
    *(float *)(self + 0x814) = y;
    OSReport(lbl_80483AEC + 0x26, *(float *)(self + 0x810), *(float *)(self + 0x814));
    *(float *)(self + 0x814) -= lbl_8055D8F8;
}
