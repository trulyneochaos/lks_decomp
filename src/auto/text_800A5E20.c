// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(void *, void *);
int fn_800A5E20(int a, void *b, int *c)
{
    int *p = c;
    int r;

    if (fn_80090AD4((void *)p[14], b) == 0)
        return 1;
    if ((r = *(int *)(p[14] + 0x44)) < 0)
        return 0;
    p = (int *)(*(int *)(a + 4) + r * 0x48);
    if (p == 0)
        return 0;
    if (fn_80090AD4((void *)p[14], b) == 0)
        return 1;
    if ((r = *(int *)(p[14] + 0x44)) < 0)
        return 0;
    p = (int *)(*(int *)(a + 4) + r * 0x48);
    if (p == 0)
        return 0;
    if (fn_80090AD4((void *)p[14], b) == 0)
        return 1;
    if ((r = *(int *)(p[14] + 0x44)) < 0)
        return 0;
    p = (int *)(*(int *)(a + 4) + r * 0x48);
    if (p == 0)
        return 0;
    if (fn_80090AD4((void *)p[14], b) == 0)
        return 1;
    if ((r = *(int *)(p[14] + 0x44)) < 0)
        return 0;
    p = (int *)(*(int *)(a + 4) + r * 0x48);
    if (p != 0)
        return fn_800A5E20(a, b, p);
    return 0;
}
