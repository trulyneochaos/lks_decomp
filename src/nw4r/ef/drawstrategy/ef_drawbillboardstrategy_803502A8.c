// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma scheduling off
void fn_803502A8(float *position, const void *object)
{
    const float *source = (const float *)((const unsigned char *)object + 0x98);

    position[0] = source[0];
    position[1] = source[1];
    position[2] = source[2];
}
#pragma scheduling reset
