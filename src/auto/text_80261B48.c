// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80261B48(void *obj, const float *position)
{
    float *destination = (float *)((unsigned char *)obj + 0x50c);

    destination[0] = position[0];
    destination[1] = position[1];
    destination[2] = position[2];
}
