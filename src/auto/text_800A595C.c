// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80090AD4(void *a, void *b);
extern int fn_800A5E20(int a, void *b, void *c);
int fn_800A595C(int self, void *name, int flag)
{
    int i;
    int n;
    int *arr;
    void *nm;

    if (name == 0 || *(char *)name == 0)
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

    n = **(int **)(self + 0x40);
    arr = *(int **)(self + 4);
    for (i = 0; i < n; i++, arr += 0x12) {
        int *p;

        if (fn_80090AD4((void *)arr[14], name) == 0)
            return 1;
        if ((i = *(int *)(arr[14] + 0x44)) < 0)
            return 0;
        p = (int *)(*(int *)(self + 4) + i * 0x48);
        if (p == 0)
            return 0;
        if (fn_80090AD4((void *)p[14], name) == 0)
            return 1;
        if ((i = *(int *)(p[14] + 0x44)) < 0)
            return 0;
        p = (int *)(*(int *)(self + 4) + i * 0x48);
        if (p == 0)
            return 0;
        if (fn_80090AD4((void *)p[14], name) == 0)
            return 1;
        if ((i = *(int *)(p[14] + 0x44)) < 0)
            return 0;
        p = (int *)(*(int *)(self + 4) + i * 0x48);
        if (p == 0)
            return 0;
        if (fn_80090AD4((void *)p[14], name) == 0)
            return 1;
        if ((i = *(int *)(p[14] + 0x44)) < 0)
            return 0;
        p = (int *)(*(int *)(self + 4) + i * 0x48);
        if (p != 0) {
            if (fn_800A5E20(self, name, p) != 0)
                *(char *)(arr + 0x11) = 0;
            else
                return 0;
        } else
            return 0;
    }
    return 1;
}
