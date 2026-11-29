// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8020E684(void *state)
{
    char *p = state;

    *(unsigned int *)(p + 0xc) = 0;
    *(unsigned int *)(p + 0x10) = 0;
    *(unsigned int *)(p + 0x14) = 0;
    *(unsigned short *)(p + 4) = 0;
    *(unsigned short *)(p + 6) = 0;
    *(unsigned int *)(p + 8) = 0;
}
