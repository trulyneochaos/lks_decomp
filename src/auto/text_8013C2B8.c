// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_80133804(void *, void *);
extern int fn_801336B4(void *, void *);
int fn_8013C2B8(void *self, int key, unsigned int type)
{
    int idx;
    int val;
    int *e;

    if (type != 2)
        return -1;
    idx = fn_80133804(self, &key);
    val = fn_801336B4(self, &key);
    e = (int *)(*(char **)((char *)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
