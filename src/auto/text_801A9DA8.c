// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct UnkEntry
{
    char pad0[0x1C];
    char *name;
} UnkEntry;

void fn_801A9DA8(char *self, UnkEntry **table, int count)
{
    int lo, hi;
    UnkEntry *pivot;
    char *pivotName;
    UnkEntry *tmp;

    if (count <= 1)
        return;

    lo = 0;
    hi = count - 1;
    pivot = table[hi >> 1];

    while (lo <= hi)
    {
        while (strcmp(table[lo]->name, pivot->name) < 0)
            lo++;
        while (strcmp(table[hi]->name, pivot->name) > 0)
            hi--;
        if (lo <= hi)
        {
            tmp = table[lo];
            table[lo] = table[hi];
            table[hi] = tmp;
            lo++;
            hi--;
        }
    }

    fn_801A9DA8(self, table, lo);
    fn_801A9DA8(self, &table[lo], count - lo);
}
