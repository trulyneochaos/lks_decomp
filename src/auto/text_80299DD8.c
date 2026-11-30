// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80299FDC(char *p, int v)
{
    if (v == *(int *)(p + 0xb4)) return;
    *(int *)(p + 0xb4) = v;
    *(unsigned char *)(p + 0xa2) |= 0x10;
}
