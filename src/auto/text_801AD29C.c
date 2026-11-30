// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);
void fn_801AD29C(void *p)
{
    memset(p, 0, 0x300);
}

void fn_801AD2A8(unsigned char *p, unsigned int i, int d)
{
    int v;

    if (i >= 0x60) return;
    v = *(unsigned short *)(p + i * 8) + d;
    *(unsigned short *)(p + i * 8) = v;
    if ((unsigned short)v > 9999) *(unsigned short *)(p + i * 8) = 9999;
}

unsigned short fn_801AD2D8(unsigned char *p, unsigned int i)
{
    if (i >= 0x60) return 0;
    return *(unsigned short *)(p + i * 8);
}

