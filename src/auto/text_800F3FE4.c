// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F404C(unsigned char *p, float x, float y)
{
    *(float *)(p + 0x48) = *(float *)(p + 0x40) + x;
    *(float *)(p + 0x4c) = *(float *)(p + 0x44) + y;
}
