#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec { int x, y, z; } Vec;

extern int fn_80100960(void *);
extern int fn_801050C8(void *, void *);
void *fn_800FF58C(char *self, Vec *arg)
{
    unsigned int count = *(unsigned int *)(self + 8);
    char *p = *(char **)(self + 4);
    unsigned int i;

    for (i = 0; i < count; i++) {
        if (fn_80100960(p) != 0) {
            Vec copy = *arg;
            if (fn_801050C8(p, &copy) != 0)
                return p;
        }
        p += 0xa54;
    }
    return 0;
}
