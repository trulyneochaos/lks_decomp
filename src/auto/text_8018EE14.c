// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8046E058[];
void OSReport(const char *fmt, ...);

typedef struct {
    unsigned int unk0;
    int unk4;
    char pad[0x18];
} Entry;

typedef struct {
    unsigned int count;
    char pad[0xc];
    Entry entries[1];
} Table;

static inline Entry *getEntry(Table **p, unsigned int idx)
{
    Table *t = *p;
    if (t == 0) {
        return 0;
    }
    if (t->count <= idx) {
        OSReport(lbl_8046E058 + 0x2b);
        return 0;
    }
    return &t->entries[idx];
}

int fn_8018EE14(Table **p, unsigned int idx)
{
    Entry *e = getEntry(p, idx);
    if (e != 0) {
        return e->unk4 != 0;
    }
    return 0;
}
