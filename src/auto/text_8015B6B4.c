// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802A5CF8(void *);
int fn_8015B6B4(void *arg)
{
    char *p = (char *)arg;
    int r = 0;
    unsigned int v;

    v = *(unsigned int *)(p + 0x17b4);
    if (v == 1 || (v == 3 && **(int **)(p + 0x17bc) == 0))
        r = 1;
    v = *(unsigned int *)(p + 0x17d8);
    if (v == 1 || (v == 3 && **(int **)(p + 0x17e0) == 0))
        r = 1;
    p += 0x48;
    v = *(unsigned int *)(p + 0x17b4);
    if (v == 1 || (v == 3 && **(int **)(p + 0x17bc) == 0))
        r = 1;
    v = *(unsigned int *)(p + 0x17d8);
    if (v == 1 || (v == 3 && **(int **)(p + 0x17e0) == 0))
        r = 1;
    v = *(unsigned int *)(p + 0x17fc);
    if (v == 1 || (v == 3 && **(int **)(p + 0x1804) == 0))
        r = 1;
    return r;
}

void fn_8015B7B4(void *p)
{
    fn_802A5CF8((char *)p + 0x1704);
}

extern void fn_802A5CC0(void *);
void fn_8015B7BC(void *p)
{
    fn_802A5CC0((char *)p + 0x1704);
}

unsigned char fn_8015B7C4(void* p)
{
    return *(unsigned char*)((char*)p + 0x7b18);
}

void fn_8015B7CC(void *p, unsigned char v)
{
    *(unsigned char *)((char *)p + 0x7b18) = v;
}

int fn_8015B7D4(void)
{
    return 0x1;
}

