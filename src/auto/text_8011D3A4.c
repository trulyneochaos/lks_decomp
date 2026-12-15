// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Vec { float x, y, z; } Vec;
extern int fn_800EC75C(void *, int);
extern float fn_800EC8F4(void *, float *);
extern char *fn_800AEE70(void);
extern int fn_800B8370(void *, int);
extern void *fn_800B3E78(void *, unsigned int);
extern int fn_80115484(void *, int);
extern void fn_800EC560(void *, void *);
extern void fn_800EC728(void *, int, int);
extern float PSVECMag(const void *);
extern void PSVECSubtract(const Vec *, const Vec *, Vec *);
void fn_8011D3A4(void *self)
{
    float dist;
    float best;
    float p[3];
    float d[3];
    void *entry;
    int i;
    char *base;

    if (fn_800EC75C(self, 1) != 4)
        return;
    {
        int a = *(unsigned short *)(fn_800AEE70() + 0x78a0);
        if ((int)(a + fn_800B8370(fn_800AEE70(), 0x1c)) <= 0)
            return;
    }
    best = 999.0f;
    base = fn_800AEE70();
    for (i = 0; i < 0x40; i++) {
        entry = fn_800B3E78(base, i);
        if (entry == 0)
            continue;
        fn_800EC8F4(self, p);
        ((void (*)(void *, float *))(*(void ***)entry)[6])(entry, p);
        p[0] -= d[0];
        p[1] -= d[1];
        p[2] -= d[2];
        dist = PSVECMag(p);
        if (!(dist < 2.5625))
            continue;
        if (!(dist < best))
            continue;
        if (!fn_80115484(entry, 1))
            continue;
        best = dist;
        entry = *(void **)((char *)entry + 0x18);
    }
    if (entry != 0) {
        ((void (*)(void *, int))(*(void ***)self)[0x9c / 4])(self, 0x3d);
        fn_800EC560(self, entry);
        fn_800EC728(self, 0x1b, 1);
        fn_800EC728(self, fn_800EC75C(self, 5) + 1, 5);
    }
}
