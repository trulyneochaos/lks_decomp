#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801BE4C4(char *p)
{
    int n = 0;
    int off = 0;
    int i = 5;

    do {
        if (*(int *)(p + 0xf660 + off) != 0)
            n++;
        off += 0x48;
    } while (--i);
    return n;
}

unsigned int fn_801BE4F8(char *p)
{
    unsigned int best = 0;
    unsigned int max = 0;
    int idx = 0;
    int off = 0;
    int i = 5;

    do {
        unsigned int v = *(unsigned int *)(p + 0xf674 + off);
        if (max < v) {
            max = v;
            best = idx;
        }
        idx++;
        off += 0x48;
    } while (--i);
    return best;
}

