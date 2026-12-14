// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a; int key; char pad[0x14]; } E_80208EA0;
typedef struct { int pad; unsigned count; E_80208EA0 *items; } L_80208EA0;

E_80208EA0 *fn_80208EA0(L_80208EA0 *list, int key)
{
    unsigned i;

    for (i = 0; i < list->count; i++) {
        E_80208EA0 *e = &list->items[i];
        if (key == e->key) {
            return e;
        }
    }
    return 0;
}
