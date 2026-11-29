// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
void *fn_80088530(char *work)
{
    int index = *(unsigned char *)(work + 0x34);
    if (index < 0 || index >= 4) {
        return 0;
    }
    return ((void **)(work + 0xc))[index];
}
