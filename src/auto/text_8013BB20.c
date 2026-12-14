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
int fn_8013BB20(char *self, int cursor, unsigned int count)
{
    int index;
    int lhs;
    int rhs;
    int different;
    int *slot;

    if (count != 3) {
        return -1;
    }
    index = fn_80133804((int)self, &cursor);
    lhs = fn_801336B4((int)self, &cursor);
    rhs = fn_801336B4((int)self, &cursor);
    different = 0;
    if (lhs <= rhs) {
        different = 1;
    }
    slot = *(int **)(self + 8) + index * 2;
    slot[1] = different;
    slot[0] = 2;
    return 0;
}
