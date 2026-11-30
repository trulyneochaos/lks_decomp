// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *, int, unsigned long);

typedef struct {
    unsigned short value;
    unsigned short pad[3];
} StatEntry;

void fn_801AD29C(void *p)
{
    memset(p, 0, 0x300);
}

void fn_801AD2A8(unsigned char *p, unsigned int i, int d)
{
    unsigned short *q;
    int v;

    if (i >= 0x60) return;
    q = (unsigned short *)(p + i * 8);
    v = *q + d;
    *q = v;
    if ((unsigned short)v > 9999) *q = 9999;
}

unsigned short fn_801AD2D8(unsigned char *p, unsigned int i)
{
    if (i >= 0x60) return 0;
    return *(unsigned short *)(p + i * 8);
}

