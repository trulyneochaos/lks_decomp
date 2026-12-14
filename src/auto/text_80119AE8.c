// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry80119AE8 { char pad0[4]; int id; char pad1[0x1a]; short val; } Entry80119AE8;
typedef struct Table80119AE8 { char pad[0x1c]; unsigned count; Entry80119AE8 *entries; } Table80119AE8;
typedef struct Inner80119AE8 { char pad[0x190]; short key; } Inner80119AE8;
typedef struct Owner80119AE8 { char pad[0xaec]; Inner80119AE8 *inner; } Owner80119AE8;
extern Table80119AE8 *fn_8020A620(void);

static inline int findEntry80119AE8(Table80119AE8 *t, int key)
{
    int off = 0;
    unsigned i;
    for (i = 0; i < t->count; i++) {
        if (key == *(int *)((char *)t->entries + off + 4)) return off + 1;
        off += 0x2c;
    }
    return 0;
}

int fn_80119AE8(char *self)
{
    Owner80119AE8 *o = (Owner80119AE8 *) self;
    Table80119AE8 *t = fn_8020A620();
    int offset;

    offset = findEntry80119AE8(t, o->inner->key);
    if (offset != 0) {
        return *(short *)((char *)t->entries + offset + 0x21);
    }
    return 0;
}
