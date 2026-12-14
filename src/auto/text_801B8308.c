// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B968;
void fn_801B8308(void *arg0)
{
    float f = lbl_8055B968;
    *(int *)((char *)arg0 + 0x10) = 0;
    *(float *)((char *)arg0 + 8) = f;
    *(float *)((char *)arg0 + 0xc) = f;
}
