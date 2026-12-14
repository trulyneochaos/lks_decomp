// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct Vec { int x, y, z; } Vec;

extern void fn_80064668(int *, const float *);
extern int fn_80100960(void *);
extern int fn_801050C8(void *, Vec);
extern int fn_80102168(void *, Vec *, int, float);
void *fn_800FF6BC(char *self, const Vec *arg, int a, float f)
{
    Vec converted;
    Vec v;
    unsigned int count = *(unsigned int *)(self + 8);
    char *p = *(char **)(self + 4);
    unsigned int i;

    fn_80064668((int *)&converted, &f);
    count = *(unsigned int *)(self + 8);
    p = *(char **)(self + 4);

    for (i = 0; i < count; i++, p += 0xa54) {
        if (fn_80100960(p) != 0) {
            if (fn_801050C8(p, converted) != 0) {
                v = *arg;
                if (fn_80102168(p, &v, a, f) != 0)
                    return p;
            }
        }
    }
    return 0;
}
