// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8006E014(void *);
extern int fn_8006E078(void *, void *);
void *fn_8006EF24(void **self, void *key)
{
    char *entry;
    int i;
    if (key == 0)
        return 0;
    entry = self[1];
    for (i = 0; i < 32; i++, entry += 0xec) {
        if (fn_8006E014(entry) && fn_8006E078(entry, key))
            return entry;
    }
    return 0;
}
