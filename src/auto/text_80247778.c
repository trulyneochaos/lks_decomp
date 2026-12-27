// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027B454(void *);
unsigned char IsPrepared__Q44nw4r3snd6detail9StrmSoundCFv(char *p) { return *(unsigned char *)(p + 0x21f); }

int fn_80247780(char *p, int i)
{
    int idx = *(int *)(p + i * 4 + 0x384);
    char *a = p + i * 0xe0;
    a += idx * 0x70;
    return *(int *)(a + 0x24);
}

char *fn_802477A4(char *p, int i)
{
    int idx = *(int *)(p + i * 4 + 0x384);
    char *a = p + i * 0xe0;
    a += idx * 0x70;
    return a + 0x28;
}

void fn_802477C8(char *p, int i)
{
    int idx = *(int *)(p + i * 4 + 0x384);
    char *a = p + i * 0xe0;
    void *o;
    a += idx * 0x70;
    o = *(void **)(a + 0x28);
    if (o != 0) fn_8027B454(o);
}

