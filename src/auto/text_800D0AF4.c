// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800D0AF4(int param_1)
{
    *(unsigned char *)(param_1 + 0x18) = 10;
}

int fn_800D0B00(int param_1)
{
    return *(unsigned char *)(param_1 + 0x18) == 5;
}

