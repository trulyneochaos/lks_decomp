// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80090AD4(void *a, void *b);

typedef struct {
    int value;
    int unk4;
    char key[0x28];
} Entry80157A24;

typedef struct {
    unsigned int count;
    char pad[0xc];
    Entry80157A24 entries[1];
} List80157A24;

typedef struct {
    char pad[0xd8];
    List80157A24 *list;
} Obj80157A24;

int fn_80157A24(Obj80157A24 *self, void *key) {
    Entry80157A24 *e;
    unsigned int i;

    if (self->list != 0) {
        e = self->list->entries;
        i = 0;
        while (i < self->list->count) {
            if (fn_80090AD4((char *)e + 8, key) == 0)
                return e->value;
            i++;
            e++;
        }
    }
    return -1;
}
