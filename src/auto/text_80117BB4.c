// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80117BB4(char *self)
{
    return *(int *)(self + 0x9c0 + *(unsigned char *)(self + 0xa41) * 4);
}

void fn_80117BC8(char *self)
{
    *(char *)(self + 0x714) = 1;
}
