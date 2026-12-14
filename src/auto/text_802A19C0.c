// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern const float lbl_8055D298;
extern const double lbl_8055D2A0;
extern const double lbl_8055D2A8;
unsigned int fn_80072160(const char *self, float value);
float fn_802A19C0(char *self)
{
    int raw = *(int *)(self + 0x20);
    float a = raw;
    float b;

    b = fn_80072160(lbl_804D846C, lbl_8055D298);
    return a / b;
}
