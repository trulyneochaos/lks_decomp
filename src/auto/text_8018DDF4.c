// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_8008B3B8(void);
extern void *memcpy(void *, const void *, unsigned int);

typedef struct Slot {
    void *ptrs[8];
    unsigned char pad[0x60];
} Slot;

void fn_8018DDF4(Slot *self, int idx);

void fn_8018DDF4(Slot *self, int idx)
{
    Slot *s;
    void *p;
    int i, j;
    int ok;

    if (idx < 0 || idx >= 2)
        return;
    s = &self[idx];
    p = s->ptrs[7];
    if (p == 0)
        return;
    if (idx == 1) {
        ok = 1;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 8; j++) {
                void *q = s->ptrs[j];
                if (q == 0 || *(int *)((char *)q + 0x80) != 3) {
                    ok = 0;
                    break;
                }
            }
            if (!ok)
                break;
        }
        if (!ok)
            return;
        memcpy(self + idx, s, 0x80);
        memcpy(s, (char *)s - 4, 0x7c);
        s->ptrs[7] = 0;
        ok = 0;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 8; j++) {
                if (s->ptrs[j] == p) {
                    ok = 1;
                    break;
                }
            }
            if (ok)
                break;
        }
        if (!ok)
            return;
    }
    {
        char *o = (char *)fn_8008B3B8();
        void (**slot)(void *);
        o = *(char **)(o + 8);
        slot = (void (**)(void *))(o + 0x14);
        (*slot)(p);
    }
}
