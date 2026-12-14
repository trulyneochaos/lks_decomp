// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8045EFE0[];
float fn_80072130(const char *self)
{
    return lbl_8045EFE0[*(const int *)(self + 0x58)];
}

extern const float lbl_8045EFF0[];
float fn_80072148(const char *self)
{
    return lbl_8045EFF0[*(const int *)(self + 0x58)];
}

extern const float lbl_8045F000[];
unsigned int fn_80072160(const char *self, float value)
{
    return value * lbl_8045F000[*(const int *)(self + 0x58)];
}

