// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int, int);
int fn_8034635C(int *self)
{
    int r;
    int state;
    if (self[1] == 0) {
        r = 0;
    } else {
        r = fn_80166CB8(self[1], 0x7f) != 0;
    }
    if (r == 0)
        return 0;
    state = self[2];
    if (state == 0)
        return 0;
    return state != 1;
}
