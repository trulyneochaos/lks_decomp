#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8028FF54_El {
    unsigned int unk0;
    unsigned int unk4;
} Unk8028FF54_El;

typedef struct Unk8028FF54_Hdr {
    unsigned int count;
    unsigned int unk4;
    Unk8028FF54_El arr[1];
} Unk8028FF54_Hdr;

typedef struct Unk8028FF54 {
    unsigned char pad[0x14];
    Unk8028FF54_Hdr *hdr;
} Unk8028FF54;

void fn_8028FF54(char *p, unsigned int lo, unsigned int hi)
{
    unsigned int **list = (unsigned int **)(p + 0x14);
    unsigned int zero = 0;
    unsigned int i;

    if (*list == 0)
        return;

    for (i = 0; i < (*list)[0]; i++) {
        unsigned int *e = (unsigned int *)((char *)*list + i * 8);

        if (lo <= e[1] && e[1] <= hi)
            e[1] = zero;
    }
}

void fn_8028FFA8(Unk8028FF54 *p, unsigned int a, unsigned int b)
{
    int i;

    if (p->hdr == 0)
        return;
    for (i = 0; i < p->hdr->count; i++) {
        if (a > p->hdr->arr[i].unk0)
            continue;
        if (p->hdr->arr[i].unk0 > b)
            continue;
        p->hdr->arr[i].unk0 = 0;
    }
}

#pragma optimization_level 3

