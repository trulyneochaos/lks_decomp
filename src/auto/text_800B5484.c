// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline char *find_entry(char *self, int id)
{
    char *e;
    int i;

    e = *(char **)(self + 0x77e4);
    for (i = 0; i < 0x1e; i++, e += 0x6c8) {
        if (*(int *)(e + 0x288) != 0 && id == *(int *)(e + 0x288)) goto found;
    }
    e = *(char **)(self + 0x77e8);
    if (e != 0 && id == *(int *)(e + 0x288)) goto found;
    e = *(char **)(self + 0x77ec);
    if (e != 0 && id == *(int *)(e + 0x288)) goto found;
    e = 0;
found:
    return e;
}

extern void *fn_80120E28(void *, int);
extern void *fn_800EC4AC(void *);
extern void fn_8011BDCC(void *);
void fn_800B5484(char *self, int id)
{
    char *e;
    int i, j;

    if (id != 0) {
        e = *(char **)(self + 0x77e4);
        for (i = 0; i < 0x1e; i++, e += 0x6c8) {
            if (*(int *)(e + 0x288) != 0) {
                if (id == *(int *)(e + 0x288)) goto found;
            }
        }
        e = *(char **)(self + 0x77e8);
        if (e != 0 && id == *(int *)(e + 0x288)) goto found;
        e = *(char **)(self + 0x77ec);
        if (e != 0 && id == *(int *)(e + 0x288)) goto found;
        e = 0;
    found:
        if (e != 0) {
            fn_80120E28(e, 0);
            if (*(int *)(e + 0x10) != 0) {
                void *o = fn_800EC4AC(e);
                (*(void (**)(void *, float))(*(int *)o + 0x5c))(o, 2.1f);
                o = fn_800EC4AC(e);
                (*(void (**)(void *, float))(*(int *)o + 0x58))(o, 1.9f);
            }
            fn_8011BDCC(e);
            for (j = 2; j < 0x20; j++) {
                char **arr = *(char ***)(self + 0x77f4);
                if (arr[j] == e) {
                    arr[j] = 0;
                    break;
                }
            }
        }
    }
}
