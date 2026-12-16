// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline char *findEntry800B5A60(char *self, int id)
{
    int i;
    char *p;
    p = *(char **)(self + 0x77e4);
    for (i = 0; i < 30; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288) && id == *(int *)(p + 0x288))
            return p;
    }
    p = *(char **)(self + 0x77e8);
    if (p && id == *(int *)(p + 0x288))
        return p;
    p = *(char **)(self + 0x77ec);
    if (p && id == *(int *)(p + 0x288))
        return p;
    return 0;
}

extern char *fn_80395A6C(void);
extern char lbl_80461E90[];
extern void OSReport(const char *, ...);
extern unsigned int fn_800D3240(char *);
extern void *lbl_80557568;
extern void *fn_80056288(void *);
extern void *fn_800EC4AC(char *);
extern float PSVECSquareDistance(float *, float *);
extern float lbl_805553D4;
int fn_800B5A60(char *self)
{
    unsigned int count = 0;
    int i, id;
    char *p = *(char **)(self + 0x77e4);
    char *current;
    void *a, *b;
    unsigned int near = 0;
    float v[3], w[3];

    for (i = 0; i < 30; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288))
            count++;
    }
    if (count < 1)
        return 0;
    current = fn_80395A6C();
    id = current ? *(int *)(current + 0x288) : 0;
    p = *(char **)(self + 0x77e4);
    for (i = 0; i < 30; i++, p += 0x6c8) {
        if (*(int *)(p + 0x288) && id == *(int *)(p + 0x288))
            goto found;
    }
    p = *(char **)(self + 0x77e8);
    if (p && id == *(int *)(p + 0x288))
        goto found;
    p = *(char **)(self + 0x77ec);
    if (p && id == *(int *)(p + 0x288))
        goto found;
    p = 0;
found:
    if (!p) {
        OSReport(lbl_80461E90 + 0x210);
        return 0;
    }
    if (fn_800D3240(p) == 1) {
        OSReport(lbl_80461E90 + 0x220);
        return 0;
    }
    a = fn_80056288(lbl_80557568);
    b = fn_800EC4AC(p);
    if (a && b) {
        near = 0;
        (*(void (***)(void *, float *))a)[6](a, v);
        (*(void (***)(void *, float *))b)[6](b, w);
        if (PSVECSquareDistance(v, w) < lbl_805553D4 * lbl_805553D4)
            near = 1;
        if (near == 1 && (*(unsigned int *)(p + 0x214) & 0x80000000))
            return 1;
    } else {
        OSReport(lbl_80461E90 + 0x228);
    }
    return 0;
}
