// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern int fn_80133804(int self, int *p);
extern int fn_801336B4(int self, int *p);

typedef struct {
    int type;
    int flag;
} Entry;
int fn_8013BB20(int self, int arg, unsigned int n)
{
    int local;
    int a, b, c, t;
    Entry *e;

    local = arg;
    if (n != 3)
        return -1;
    a = fn_80133804(self, &local);
    b = fn_801336B4(self, &local);
    c = fn_801336B4(self, &local);
    e = (Entry *)(*(int *)(self + 8) + a * 8);
    if (b > c)
        t = 0;
    else
        t = 1;
    e->flag = t;
    e->type = 2;
    return 0;
}
