// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
int fn_80050844(char *p, int i)
{
    if (i < 0 || i >= 4) {
        return 0;
    }
    return *(int *)(p + i * 0x38 + 0x28c);
}
#pragma global_optimizer reset
