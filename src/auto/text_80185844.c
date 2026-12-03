// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800A224C(int);
int fn_800A2254(int);
void fn_801858D4(int, int, int, int);
int fn_80185844(int self)
{
    int obj = *(int *)(self + 0xc);
    int state;
    if (obj == 0) {
        return 0;
    }
    state = *(int *)(obj + 0x80);
    if (state != 3) {
        return state;
    }
    {
        int a = fn_800A224C(obj);
        int b = fn_800A2254(*(int *)(self + 0xc));
        fn_801858D4(self, a, b, *(int *)(self + 0x10));
    }
    *(int *)(*(int *)(self + 0xc) + 0x80) = 4;
    *(int *)(self + 0xc) = 0;
    return state;
}
