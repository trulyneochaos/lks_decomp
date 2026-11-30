#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80133804(void *, int *);
void *fn_80059AB4(void);
void *fn_802C7C20(void *);
int fn_80141344(char *p, int a)
{
    int local = a;
    int idx = fn_80133804(p, &local);
    void *e;
    int *slot;

    e = (char *)fn_80059AB4() + 0x28f8;
    e = fn_802C7C20(e);
    slot = (int *)(*(int *)(p + 8) + idx * 8);
    slot[1] = (int)e;
    slot[0] = 2;
    return 0;
}
