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
unsigned short fn_802A63AC(char *self, unsigned int id)
{
    unsigned int count = *(unsigned int *)(self + 4);
    unsigned short *e = *(unsigned short **)(self + 8);
    unsigned int i;

    for (i = 0; i < count; i++) {
        if (e[6] != 0xffff && id == e[6])
            return e[2];
        if (e[7] != 0xffff && id == e[7])
            return e[2];
        e += 8;
    }
    return 0xffff;
}

