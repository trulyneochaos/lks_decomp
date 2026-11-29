// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A5E8;
void fn_8004BDB4(float *dst, const float *src);
void fn_80128474(char *object, const float *first, const float *second, float value)
{
    *(float *)(object + 0x40) = value;
    *(float *)(object + 0x3c) = lbl_8055A5E8;
    fn_8004BDB4((float *)(object + 0x24), first);
    fn_8004BDB4((float *)(object + 0x30), second);
    object[0xe] = 1;
}
