// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80097CD8(unsigned char *obj, float value)
{
    *(float *)(obj + 0x17C) = value;
    obj[0x180] = 1;
}
