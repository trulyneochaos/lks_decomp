// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801A1134(char *self)
{
    return *(int *)(self + 0xbd8);
}

void fn_801A113C(char *self, unsigned int v)
{
    *(unsigned int *)(self + 0x10) |= v;
}

