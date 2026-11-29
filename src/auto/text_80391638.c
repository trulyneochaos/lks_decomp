// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void memset(void *dst, int value, unsigned int size);
void fn_80391638(char *p)
{
    *(unsigned int *)(p + 4) = 0;
    *(unsigned short *)(p + 8) = 0;
    memset(p + 0xa, 0, 0x20);
    memset(p + 0x2a, 0, 0x20);
}
