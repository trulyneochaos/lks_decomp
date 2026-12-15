// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on

void fn_800E2DB0(char *p)
{
    int i, j, k;
    int n;
    char *a;

    if (fn_8007BB78(p, 1) != 0)
        return;
    if (fn_8007E62C(p) == 0)
        return;
    fn_8031E4E8();
    for (i = 0; i < 2; i++)
        fn_80154A48(p + 0x1bc + i * 0x24, *(int *)(p + i * 4 + 0x204), 1);
    if (*(int *)(p + 0x17c) == 0)
        return;
    n = fn_8007A584(p);
    for (i = 0; (unsigned int)i < n; i++)
    {
        char *q = *(char **)(*(int *)(p + 0x17c) + i * 0x14);
        if (q == 0)
            continue;
        for (j = 0; j < 2; j++)
            fn_80154A48(q + 0x1bc + j * 0x24, *(int *)(q + j * 4 + 0x204), 1);
        if (*(int *)(q + 0x17c) == 0)
            continue;
        n = fn_8007A584(q);
        for (j = 0; (unsigned int)j < n; j++)
        {
            char *r = *(char **)(*(int *)(q + 0x17c) + j * 0x14);
            if (r == 0)
                continue;
            for (k = 0; k < 2; k++)
                fn_80154A48(r + 0x1bc + k * 0x24, *(int *)(r + k * 4 + 0x204), 1);
            if (*(int *)(r + 0x17c) == 0)
                continue;
            n = fn_8007A584(r);
            for (k = 0; (unsigned int)k < n; k++)
            {
                char *s = *(char **)(*(int *)(r + 0x17c) + k * 0x14);
                if (s == 0)
                    continue;
                fn_800E2FF8(s, 1);
            }
        }
    }
}
