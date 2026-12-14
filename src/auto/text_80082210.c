// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char name[32];
    int index;
    float value;
} Entry82210;

typedef struct {
    unsigned char count;
    Entry82210 entries[64];
} List82210;

extern float lbl_80558AC8;
extern char *strcpy(char *, const char *);
int fn_80082210(List82210 *p, const char *name, float value)
{
    Entry82210 *entry;
    if (!name) return 0;
    if (p->count >= 64) return 0;
    entry = &p->entries[p->count];
    entry->name[0] = 0;
    entry->index = -1;
    entry->value = 0.0f;
    strcpy(entry->name, name);
    entry->value = value;
    p->count++;
    return 1;
}
