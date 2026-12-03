// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int **lbl_80557778;
extern int fn_80264230(int a);
int fn_8026669C(int *self)
{
    int node = **(int **)&lbl_80557778;
    int r;
    int ok;
    if (node != 0)
        node -= 0xc;
    if (node == 0)
        return 0;
    r = fn_80264230(node);
    ok = 0;
    if (self[0] == 3 && self[1] != 0)
        ok = 1;
    if (ok && *(int *)self[1] == 0)
        ((int *)self[1])[1] = r;
    return 1;
}
