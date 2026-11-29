// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B8B0;
void fn_801B463C(void *object, int value)
{
    const float zero = lbl_8055B8B0;
    *(int *)((char *)object + 0xc4) = value;
    *(float *)((char *)object + 0xb34) = zero;
}
