// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, unsigned);
extern unsigned fn_8011F434(void *);
void *fn_80115028(char *self, unsigned key)
{
    char *cursor;
    unsigned id;
    void *entry;
    unsigned i;
    if (!key)
        return 0;
    cursor = self;
    i = 0;
    do {
        id = *(unsigned *)(cursor + 0x758);
        if (id != (unsigned)-1) {
            entry = fn_800B4654(fn_800AEE70(), id);
            if (entry != 0) {
                unsigned entryKey = fn_8011F434(entry);
                if (entryKey != key)
                    goto advance;
                return entry;
            }
        }
    advance:
        ++i;
        cursor += 4;
    } while (i < 50);
    return 0;
}
