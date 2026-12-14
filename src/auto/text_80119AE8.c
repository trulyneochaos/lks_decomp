// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry80119AE8 { char pad0[4]; int id; char pad1[0x1a]; short val; } Entry80119AE8;
typedef struct Table80119AE8 { char pad[0x1c]; unsigned count; Entry80119AE8 *entries; } Table80119AE8;
typedef struct Inner80119AE8 { char pad[0x190]; short key; } Inner80119AE8;
typedef struct Owner80119AE8 { char pad[0xaec]; Inner80119AE8 *inner; } Owner80119AE8;
extern Table80119AE8 *fn_8020A620(void);

static inline Entry80119AE8 *findEntry80119AE8(Table80119AE8 *t, int key)
{
    Entry80119AE8 *e;
    int off = 0;
    unsigned i;
    for (i = 0; i < t->count; i++) {
        e = (Entry80119AE8 *)((char *)t->entries + off);
        if (key == e->id) return e;
        off += 0x2c;
    }
    return 0;
}
