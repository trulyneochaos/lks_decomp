// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Entry8010B734 { char pad0[4]; int id; char pad1[0x18]; float x, y, z; } Entry8010B734;
typedef struct Table8010B734 { char pad[0x1c]; unsigned count; char *entries; } Table8010B734;
extern Table8010B734 *fn_8020A620(void);
extern void fn_8004CCE0(float *, float, float, float);

static inline Entry8010B734 *findEntry8010B734(Table8010B734 *t, int key)
{
    Entry8010B734 *e;
    int off = 0;
    unsigned i;
    for (i = 0; i < t->count; i++) {
        e = (Entry8010B734 *)(t->entries + off);
        if (key == e->id) return e;
        off += 0x2c;
    }
    return 0;
}
