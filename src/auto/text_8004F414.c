// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on

// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014CF58(int);
extern int fn_8004F1F4(int);
extern short fn_80207A9C(void);
extern int fn_8005FE94(int);
int fn_8004F414(int self)
{
    int r = *(short *)(fn_8014CF58(*(int *)(self + 0x10)) + 0x12);

    if (fn_8004F1F4(self) != 0) {
        r += fn_80207A9C();
    }
    if (*(int *)(*(int *)(self + 0x3bc)) != 1) {
        int *q = (int *)(fn_8005FE94(0) + 0x331C4);
        if (q != 0) {
            r += q[2];
        }
    }
    return r;
}
