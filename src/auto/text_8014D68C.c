// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8014D68C(char *self, int i)
{
    return *(int *)(*(int *)(self + 0xe8) + 0x30 + i * 4);
}

int fn_8014D6A0(char *self)
{
    return *(int *)(*(int *)(self + 0xe8) + 0x30);
}

int fn_8014D6B8(char *self)
{
    return (*(int *)(*(int *)(self + 0xe8) + 0x30) > 0) + 1;
}

