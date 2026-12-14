#pragma use_lmw_stmw on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800FE0DC(char *a, int arg1, int arg2)
{
    int i = 0;
    int *p = *(int **)(a + 0x10);
    float f;

    while ((unsigned int)i < *(unsigned int *)(a + 0xc)) {
        char *obj = (char *)fn_801009C0(*p);

        f = fn_80107024(*p + 0xc);
        if (obj != 0) {
            float tmp[2];

            fn_800FB248(obj, (void *)tmp);
            if (!fn_80397C58(tmp, f)) {
                if (fn_802250C0(fn_80059AB4() + 0x2524) != 0) {
                    fn_80101088(*p, arg2, arg1);
                }
            }
        }
        i++;
        p++;
    }
}
