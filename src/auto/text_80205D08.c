// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80116BD0(void);
int fn_80122A28();
int fn_80205D08(int *self)
{
    int *p = (int *)fn_80122A28(self, 2);
    int ok;

    if (p)
        p = (int *)((char *)p - 0xc);
    if (p == 0)
        return 0;
    {
        char v = fn_80116BD0();
        ok = (self[0] == 3 && self[1] != 0);
        if (ok) {
            int *q = (int *)self[1];
            if (*q == 0)
                q[1] = v;
        }
    }
    return 1;
}
