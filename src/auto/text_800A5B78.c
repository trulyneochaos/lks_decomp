// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80090AD4(void *a, void *b);
extern int fn_800A5E20(int a, void *b, void *c);
#pragma use_lmw_stmw on
int fn_800A5B78_lookup(int self, void *name)
{
    int i;
    int n;
    int *p;

    if (*(int *)(self + 0x40) == 0)
        return 0;
    n = **(int **)(self + 0x40);
    p = *(int **)(self + 4);
    for (i = 0; i < n; i++, p += 0x12) {
        if (fn_80090AD4((void *)p[14], name) != 0)
            return 1;
    }
    return 0;
}
int fn_800A5B78(int self, void *name, int out, int max)
{
    int i;
    int n;
    int *arr;
    int *p;
    int r;
    int count;

    if (max <= 0)
        return 0;
    if (out == 0)
        return 0;
    if (*(int *)(self + 4) == 0)
        return 0;
    if (name != 0 && *(char *)name == 0)
        name = *(void **)(*(int *)(self + 4) + 0x38);
    if (*(int *)(self + 0x40) == 0)
        arr = 0;
    else {
        n = **(int **)(self + 0x40);
        arr = *(int **)(self + 4);
        for (i = 0; i < n; i++, arr += 0x12) {
            if (fn_80090AD4((void *)arr[14], name) != 0)
                break;
        }
        if (i >= n)
            arr = 0;
    }
    if (arr == 0)
        return 0;

    count = 0;
    n = **(int **)(self + 0x40);
    arr = *(int **)(self + 4);
    for (i = 0; i < n; i++, arr += 0x12) {
        if (*(char *)(arr + 0x11) == 0)
            continue;
        if (fn_80090AD4((void *)arr[14], name) == 0)
            goto skip;
        if ((r = *(int *)(arr[14] + 0x44)) < 0)
            goto skip;
        p = (int *)(*(int *)(self + 4) + r * 0x48);
        if (p == 0)
            goto skip;
        if (fn_80090AD4((void *)p[14], name) == 0)
            goto skip;
        if ((r = *(int *)(p[14] + 0x44)) < 0)
            goto skip;
        p = (int *)(*(int *)(self + 4) + r * 0x48);
        if (p == 0)
            goto skip;
        if (fn_80090AD4((void *)p[14], name) == 0)
            goto skip;
        if ((r = *(int *)(p[14] + 0x44)) < 0)
            goto skip;
        p = (int *)(*(int *)(self + 4) + r * 0x48);
        if (p == 0)
            goto skip;
        if (fn_80090AD4((void *)p[14], name) == 0)
            goto skip;
        if ((r = *(int *)(p[14] + 0x44)) < 0)
            goto skip;
        p = (int *)(*(int *)(self + 4) + r * 0x48);
        if (p == 0 || fn_800A5E20(self, name, p) == 0)
            goto skip;
        *(int *)out = i;
        count++;
        *(void **)(out + 4) = (void *)arr[14];
        *(void **)(out + 8) = (void *)(arr[14] + 0x20);
        *(void **)(out + 0xc) = (void *)(arr + 1);
        *(void **)(out + 0x10) = (void *)(arr + 0xd);
        *(void **)(out + 0x14) = (void *)(self + 0xc);
        *(void **)(out + 0x18) = *(void **)(self + 4);
        out += 0x1c;
        if (count >= max)
            break;
    skip:;
    }
    return count;
}
