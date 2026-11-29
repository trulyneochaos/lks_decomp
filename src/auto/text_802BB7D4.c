// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D908;

void fn_802BB7D4(void* state)
{
    unsigned char* p = state;
    *(int*)(p + 4) = 1;
    *(float*)(p + 0x80c) = lbl_8055D908;
    p[0x818] = 1;
}
