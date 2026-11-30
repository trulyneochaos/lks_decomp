// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Entry { char pad0[4]; int id; char pad1[0x18]; signed char val; char pad2[0xb]; } Entry;
typedef struct Table { char pad[0x1c]; unsigned count; Entry *entries; } Table;
typedef struct Inner { char pad[0x190]; short key; } Inner;
typedef struct Owner { char pad[0xe8]; Inner *inner; } Owner;
extern Table *fn_8020A620(void);
static inline Entry *findEntry(Table *t, int key)
{
    Entry *e;
    int off = 0;
    unsigned i;
    for (i = 0; i < t->count; i++) {
        e = (Entry *)((char *)t->entries + off);
        if (key == e->id) return e;
        off += 0x2c;
    }
    return 0;
}

int fn_8014D1D4(char *self)
{
    short key = *(short *)(*(char **)(self + 0xe8) + 0x190);
    int result = -1;
    Entry *e = findEntry(fn_8020A620(), key);
    if (e != 0) result = e->val;
    return result;
}
