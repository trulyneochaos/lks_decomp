// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80122A28();
extern int fn_800ECC08();
int fn_801E4A60(int *self, int arg)
{
    int r;
    int ok;
    if (fn_80122A28(self, arg, 2) == 0) {
        return 0;
    }
    r = fn_800ECC08();
    ok = 0;
    if (self[0] == 3 && self[1] != 0) {
        ok = 1;
    }
    if (ok && *(int *)self[1] == 0) {
        ((int *)self[1])[1] = r;
    }
    return 1;
}
