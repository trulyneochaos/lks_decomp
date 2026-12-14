// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A8D0;
extern void *fn_800651A8(void);
extern int fn_80067F0C(void *, float *, int, int);
extern void fn_8004BDB4(float *, float *);
extern char *fn_8020A620(void);
#pragma optimize_for_size on
static inline char *findEntry(char *table, int id)
{
    unsigned int i;
    for (i = 0; i < *(unsigned int *)(table + 0x1c); i++) {
        char *entry = *(char **)(table + 0x20) + i * 0x2c;
        if (id == *(int *)(entry + 4)) return entry;
    }
    return 0;
}

int fn_801450A8(void *self, int id, int arg, float *out, float *angle)
{
    float pos[4];
    char *table, *entry;
    unsigned int i;
    if (!out) return 0;
    if (fn_80067F0C(fn_800651A8(), pos, id, arg)) {
        fn_8004BDB4(out, pos);
        if (angle) *angle = pos[3];
        return 1;
    }
    table = fn_8020A620();
    for (i = 0; i < *(unsigned int *)(table + 0x1c); i++) {
        entry = *(char **)(table + 0x20) + i * 0x2c;
        if (id == *(int *)(entry + 4)) goto found;
    }
    entry = 0;
found:
    if (entry) {
        out[0] = *(float *)(entry + 12);
        out[1] = *(float *)(entry + 16);
        out[2] = *(float *)(entry + 20);
        if (angle) *angle = lbl_8055A8D0;
        return 1;
    }
    return 0;
}
