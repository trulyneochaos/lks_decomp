#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80122A28(void *self, int idx, int flag);
void fn_801174C8(void *p);
int fn_801E3290(void *self, int idx)
{
    char *p;

    if (idx < 0)
        return 0;
    if (idx > 1)
        return 0;
    p = fn_80122A28(self, idx, 1);
    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    fn_801174C8(p);
    return 1;
}
