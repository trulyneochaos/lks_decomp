// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055B88C;
void fn_801B3ABC(void *state)
{
    unsigned char *p = state;
    float value = lbl_8055B88C;

    *(int *)(p + 8) = 2;
    *(float *)(p + 0xC) = value;
    *(int *)(p + 0x14) = 4;
    p[0x18] = 0;
}
