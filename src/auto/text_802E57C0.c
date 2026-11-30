// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802E57C0(int *p, char *q)
{
    p[3] = 0;
    p[1] = (int)q;
    p[2] = (int)(q + 0x10);
    p[3] = (int)(q + *(int *)(q + 4));
    return 1;
}

void fn_802E57E8(void* p) {
    *(int*)((char*)p + 0x4) = 0;
    *(int*)((char*)p + 0x8) = 0;
    *(int*)((char*)p + 0xc) = 0;
}

int fn_802E57FC(int *p) {
    int *q = *(int **)((char *)p + 4);
    if (q != 0) return *q;
    return 0;
}

char *fn_802E5818(int *p, int i)
{
    if (p[1] != 0) {
        return (char *)p[2] + i * 0x50;
    }
    return 0;
}

