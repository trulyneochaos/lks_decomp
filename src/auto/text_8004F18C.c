#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

short fn_8014D130(int, int);
short fn_8014D7F4(int);
int fn_8004F1F4(int);
int fn_80207B00();
int fn_8004F18C(int self) {
    int obj = *(int *)(self + 0x10);
    short r = fn_8014D130(obj, 0);
    if (fn_8004F1F4(self) != 0 && fn_80207B00() != 0) {
        r = fn_8014D7F4(obj);
    }
    return r;
}
