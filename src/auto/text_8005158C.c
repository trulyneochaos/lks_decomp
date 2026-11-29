// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014D5C0(int, int);
int fn_8005158C(int param_1)
{
    int r;
    if (fn_8014D5C0(*(int *)(param_1 + 0x10), 0x1f) != 0) {
        r = *(short *)(param_1 + 0x406);
    } else {
        r = -1;
    }
    return r;
}
