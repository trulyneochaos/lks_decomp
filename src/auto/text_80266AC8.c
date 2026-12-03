// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80263FF0(void);
extern void *lbl_80557778;
int fn_80266AC8(int *self)
{
    int node = **(int **)&lbl_80557778;
    int r;
    int ok;
    if (node != 0)
        node -= 0xc;
    if (node == 0)
        return 0;
    r = fn_80263FF0() & 0xffff;
    ok = 0;
    if (self[0] == 3 && self[1] != 0)
        ok = 1;
    if (ok && *(int *)self[1] == 0)
        ((int *)self[1])[1] = r;
    return 1;
}
