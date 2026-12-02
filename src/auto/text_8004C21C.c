// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800E2FB4(void *, void *, int);
extern void *fn_80050844(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8004C21C(char *self, void *data, int size)
{
    int first;
    int second;
    void *other;

    if (size != 0) {
        first = fn_800E2FB4(self + 0x18, data, size);
        second = 0;
        other = fn_80050844(self, 1);
        if (other != 0)
            second = fn_800E2FB4(other, data, size);
        if (first != 0 || second != 0)
            return 1;
    }
    return 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
