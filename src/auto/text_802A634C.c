// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
unsigned short fn_802A634C(char *self, unsigned int id)
{
    unsigned int count = *(unsigned int *)(self + 4);
    unsigned short *e = *(unsigned short **)(self + 8);
    unsigned int i;

    for (i = 0; i < count; i++) {
        if (e[4] != 0xffff && id == e[4])
            return e[2];
        if (e[5] != 0xffff && id == e[5])
            return e[2];
        e += 8;
    }
    return 0xffff;
}
unsigned short fn_802A63AC(char* self, unsigned int id)
{
    int count = *(int*)(self + 4);
    unsigned char* p = *(unsigned char**)(self + 8);

    if (count <= 0)
        return 0xffff;
    do {
        if (*(unsigned short*)(p + 0xc) != 0xffff && *(unsigned short*)(p + 0xc) == id)
            return *(unsigned short*)(p + 4);
        if (*(unsigned short*)(p + 0xe) != 0xffff && *(unsigned short*)(p + 0xe) == id)
            return *(unsigned short*)(p + 4);
        p += 0x10;
    } while (--count);
    return 0xffff;
}

