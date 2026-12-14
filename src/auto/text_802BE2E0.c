// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Entry_802BE2E0 { int key; int unk4; int unk8; };
struct Table_802BE2E0 { struct Entry_802BE2E0 *entries; int count; };

struct Entry_802BE2E0 *fn_802BE2E0(struct Table_802BE2E0 *t, int key)
{
    int i;

    for (i = 0; i < t->count; i++) {
        int *e = (int *)((char *)t->entries + i * 0xc);
        if (key == *e) {
            return (struct Entry_802BE2E0 *)e;
        }
    }
    return 0;
}
