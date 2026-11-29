// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a; int id; char pad[0x20]; } Ent28;
typedef struct { int a; unsigned int n; Ent28 *arr; } EntTab;
void *fn_80208810(char *p, int id) {
    unsigned int i;
    int off = 0;
    char *e;
    for (i = 0; i < *(unsigned int *)(p + 4); i++) {
        e = *(char **)(p + 8) + off;
        if (id != *(int *)(e + 4)) {
            off += 0x28;
            continue;
        }
        goto done;
    }
    e = 0;
done:
    return e;
}
