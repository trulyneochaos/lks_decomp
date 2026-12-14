// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern "C" int fn_800F1B28(void *, void *);

int fn_800F1B28(char *p, int id);
int fn_800F1D5C(char *a, int b)
{
    int i;

    for (i = 0; i < 0x40; i++) {
        if (fn_800F1B28(&a[i * 0xdc + 0xc], b))
            return 1;
    }
    return 0;
}
