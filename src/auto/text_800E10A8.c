// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800E10A8(void *obj, float value)
{
    unsigned char *data = obj;

    if (data[0x56] == 1) {
        return;
    }
    *(float *)(data + 0x34) = value;
    data[0x54] = 1;
}

void fn_800E10C4(void)
{
}
