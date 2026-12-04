// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_80113B68(char *p)
{
    return *(float *)(p + 0x710) * *(float *)(p + 0x868);
}

void fn_80113B78(char *self, float value)
{
    *(float *)(self + 0x710) = value;
}
