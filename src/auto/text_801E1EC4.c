// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80122A28(int *, int, int);
int fn_800ECBE4(void);
int fn_801E1EC4(int *self, int arg)
{
    unsigned short r;
    int ok;
    if (fn_80122A28(self, arg, 2) == 0) {
        return 0;
    }
    r = fn_800ECBE4();
    ok = 0;
    if (self[0] == 3 && self[1] != 0) {
        ok = 1;
    }
    if (ok && *(int *)self[1] == 0) {
        ((int *)self[1])[1] = r;
    }
    return 1;
}
