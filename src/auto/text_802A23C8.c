// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8020A37C(void);
extern int fn_800A2254(int);
extern int fn_800A224C(int);
extern void fn_80209438(int, int, int);
#pragma use_lmw_stmw on
int fn_802A23C8(char *self)
{
    int a, b, c;
    if (*(int *)(self + 0x20) != 0 && *(int *)(*(int *)(self + 0x20) + 0x80) == 3) {
        a = fn_8020A37C();
        b = fn_800A2254(*(int *)(self + 0x20));
        c = fn_800A224C(*(int *)(self + 0x20));
        fn_80209438(a, c, b);
        *(int *)(*(int *)(self + 0x20) + 0x80) = 4;
        return 1;
    }
    return 0;
}
