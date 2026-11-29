// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800D8B70(void *state, short mode, float x, float y, float value)
{
    *(short *)((char *)state + 0x20) = mode;
    *(float *)((char *)state + 0x24) = x;
    *(float *)((char *)state + 0x28) = y;
    *(float *)((char *)state + 0x38) = value;
    return 1;
}
