// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char *fn_800E9CC8(char *self, int id)
{
    unsigned int i;
    char *cur;
    char *entry;
    unsigned int count;

    cur = 0;
    i = 0;
    entry = *(char **)(self + 8);
    count = *(unsigned int *)(self + 4);

    for (; i < count; ++i, entry += 0xc) {
        if (fn_8009B384(entry) && id == *(int *)(*(char **)(entry + 4) + 0x54)) {
            cur = entry;
            goto found;
        }
    }
    cur = 0;
found:
    if (!cur) {
        return 0;
    }
    return *(char **)(cur + 4);
}
