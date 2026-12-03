// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8009B384(void *);
char *fn_800E9DB4(char *self, int id)
{
    unsigned int count;
    char *entry;
    unsigned int i;

    i = 0;
    entry = *(char **)(self + 8);
    count = *(unsigned int *)(self + 4);

    for (; i < count; ++i, entry += 0xc) {
        if (fn_8009B384(entry) && id == *(int *)(*(char **)(entry + 4) + 0x54)) {
            return entry;
        }
    }
    return 0;
}
