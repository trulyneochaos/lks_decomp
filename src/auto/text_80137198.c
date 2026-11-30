#pragma global_optimizer off
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014ECF0(int);
int fn_80137198(int param_1, int param_2)
{
    unsigned short v = *(unsigned short *)(param_2 + 4) & 0xff;

    if (v >= 0x18 && v <= 0x2a) {
        return 1;
    }
    return 0;
}

void fn_801371C0(int param_1, int param_2)
{
    fn_8014ECF0(*(unsigned short *)(param_2 + 4) & 0xff);
}
