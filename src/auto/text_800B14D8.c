// Code of main that had no source file yet: decomp.wtf gave it this one.
static inline char *FindEntryByKey(char *self, int key)
{
    char *q;
    unsigned int j;
    q = *(char **)(self + 0x77e4);
    for (j = 0; j < 30; j++, q += 0x6c8) {
        if (*(int *)(q + 0x288) && key == *(int *)(q + 0x288))
            return q;
    }
    q = *(char **)(self + 0x77e8);
    if (q && key == *(int *)(q + 0x288))
        return q;
    q = *(char **)(self + 0x77ec);
    if (q && key == *(int *)(q + 0x288))
        return q;
    return 0;
}

// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801B7B54();
extern int fn_801B7B5C(void *, int, int, float);
extern int fn_80113454();
extern char *fn_801B4544();
extern int fn_801B6320();
extern int fn_800AFF40();
extern int fn_800B0008();
extern int fn_800B9064();
extern char *fn_80056288();
extern int fn_8011DC90();
extern int fn_8011C8F4();
extern int fn_8014E97C();
extern int fn_803953F0();
extern int fn_803955B4();
extern int fn_8011DC88();
extern int fn_8039794C();
extern char *fn_8011E738();
extern int fn_80228CD8();
extern int fn_803956CC();
extern int fn_803958A0();
extern int fn_8008E6FC();
extern int lbl_805576C0, lbl_8055764C, lbl_80557648;
extern void *lbl_80557568, *lbl_80557800;
extern short lbl_8055AA38;
extern float lbl_805593F0;
extern char lbl_804F0C2C[], lbl_804F0CBC[];
void fn_800B14D8(char *self, char *arg)
{
    unsigned int i, j;
    char **slot;
    char *ctx, *p, *q;
    short id;
    float pos[3];
    volatile float origin[2], delta[2], point[2];
    int mode, key;

    lbl_805576C0 = 0;
    if (!self[0x78ad])
        return;
    origin[0] = *(float *)(arg + 0x2c);
    origin[1] = *(float *)(arg + 0x34);
    ctx = *(char **)(arg + 0x64);
    fn_801B7B54(ctx, 0);
    id = lbl_8055AA38;
    slot = (char **)(self + 0x76e4);
    for (i = 0; i < 64; i++, slot++) {
        if (*slot && !((int (*)(void *))(*(void ***)*slot)[0x128 / 4])(*slot)) {
            float x, z, dist;
            ((void (*)(void *, float *))(*(void ***)*slot)[6])(*slot, pos);
            point[0] = pos[0];
            point[1] = pos[2];
            x = origin[0] - pos[0];
            z = origin[1] - pos[2];
            delta[0] = x;
            delta[1] = z;
            dist = x * x + z * z;
            fn_801B7B5C(ctx, 0, (short)((int (*)(void *))(*(void ***)*slot)[0x200 / 4])(*slot), dist);
            fn_80113454(*slot, ctx);
            ((void (*)(void *))(*(void ***)*slot)[0x1f0 / 4])(*slot);
            fn_801B7B5C(ctx, 0, id, lbl_805593F0);
        }
    }
    mode = 0;
    switch (fn_801B6320(fn_801B4544())) {
    case 0: break;
    case 8: mode = 2; break;
    default: mode = 1; break;
    }
    if (mode)
        fn_800AFF40(self, mode);
    else
        fn_800B0008(self);
    fn_800B9064(self);
    p = fn_80056288(lbl_80557568);
    if (((int (*)(void *))(*(void ***)p)[0xd4 / 4])(p) >= 0) {
        p = *(char **)(self + 0x77e4);
        for (i = 0; i < 30; i++, p += 0x6c8) {
            if (*(int *)(p + 0x288) && ((int (*)(void *))(*(void ***)p)[0x60 / 4])(p) > 0) {
                if ((short)fn_8011DC90(p) < 0) {
                    if (!fn_8011C8F4(p) && ((unsigned (*)(void *))(*(void ***)p)[0x44 / 4])(p) == 1000 &&
                        fn_8014E97C(lbl_80557800, *(int *)(p + 0x288)))
                        fn_803953F0(p);
                } else if (fn_8011C8F4(p) || ((unsigned (*)(void *))(*(void ***)p)[0x44 / 4])(p) != 1000) {
                    key = *(int *)(p + 0x288);
                    q = *(char **)(self + 0x77e4);
                    for (j = 0; j < 30; j++, q += 0x6c8) {
                        if (*(int *)(q + 0x288) && key == *(int *)(q + 0x288))
                            goto found;
                    }
                    q = *(char **)(self + 0x77e8);
                    if (q && key == *(int *)(q + 0x288))
                        goto found;
                    q = *(char **)(self + 0x77ec);
                    if (q && key == *(int *)(q + 0x288))
                        goto found;
                    q = 0;
                found:
                    if (q) {
                        fn_803955B4(q);
                        fn_8011DC88(q, -1);
                    }
                }
            }
        }
        fn_8039794C();
        for (i = 0; i < *(unsigned *)(lbl_804F0C2C + 8); i++) {
            int ok;
            p = (*(char ***)(lbl_804F0C2C + 4))[i];
            q = fn_8011E738(p);
            ok = 1;
            if (*(void **)(p + 0x14)) {
                unsigned char t = fn_80228CD8(*(void **)(p + 0x14));
                if (t == 2 || t == 8)
                    ok = 0;
            }
            if (*(int *)(q + 0x98) == 3 || !ok)
                fn_803956CC(p);
        }
        for (i = 0; i < *(unsigned *)(lbl_804F0CBC + 8); i++) {
            int ok;
            p = (*(char ***)(lbl_804F0CBC + 4))[i];
            q = fn_8011E738(p);
            ok = 1;
            if (*(void **)(p + 0x14)) {
                unsigned char t = fn_80228CD8(*(void **)(p + 0x14));
                if (t == 2 || t == 8)
                    ok = 0;
            }
            if (*(int *)(q + 0x98) == 1 && ok)
                fn_803958A0(p);
        }
    }
    p = *(char **)(self + 0x77e4);
    for (i = 0; i < 30; i++, p += 0x6c8)
        *(int *)(fn_8011E738(p) + 0x98) = 0;
    if (lbl_8055764C)
        lbl_8055764C--;
    else {
        fn_8008E6FC();
        lbl_80557648 = 0;
    }
}
