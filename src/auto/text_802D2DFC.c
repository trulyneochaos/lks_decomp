// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055DB98;
void fn_802D2DFC(void* state)
{
    unsigned char* p = state;
    float value = lbl_8055DB98;

    p[0] = 0;
    *(int*)(p + 4) = 9999;
    *(float*)(p + 8) = value;
    p[0xc] = 0;
}
