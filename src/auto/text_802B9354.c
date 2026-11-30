// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802B9354(char* p)
{
    if (*(int*)(p + 0x8) != 9999) {
        *(unsigned char*)(p + 0xc) = 2;
        *(unsigned char*)(p + 0x1c) = 0;
        *(int*)(p + 0x14) = 0;
    }
}

void fn_802B9378(char* p, int a)
{
    *(int*)(p + 0x10) = a;
    *(int*)(p + 0x18) = 0;
    *(int*)(p + 0x14) = 0;
    *(unsigned char*)(p + 0x1c) = 1;
}

void fn_802B9394(char* p)
{
    *(unsigned char*)(p + 0x1c) = 1;
}

void fn_802B93A0(char* p)
{
    *(unsigned char*)(p + 0x1c) = 0;
}

int fn_802B93AC(char *p)
{
    return *(unsigned int *)(p + 0x10) <= *(unsigned int *)(p + 0x18);
}

void fn_802B93CC(char *p, int v)
{
    *(int *)(p + 0x10) += v;
}

extern void *memset(void *, int, unsigned long);
void fn_802B93DC(char *p)
{
    memset(p, 0, 0xc);
}

