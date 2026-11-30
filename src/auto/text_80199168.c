// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
int fn_80199168(char *p)
{
    int best = 0;
    int i;

    for (i = 0; i < 0x14; i++) {
        int v = *(int *)(p + 0x1280 + i * 4);

        if (best < v) {
            best = v;
        }
    }
    return best;
}
#pragma optimize_for_size on
int fn_8019919C(char *p)
{
    int best = 99999;
    int i;

    for (i = 0; i < 0x14; i++) {
        int v = *(int *)(p + 0x1280 + i * 4);

        if (best > v) {
            best = v;
        }
    }
    return best;
}
#pragma optimize_for_size reset
