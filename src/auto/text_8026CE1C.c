// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(void *, int, int);

int fn_8026CE1C(int *self, int arg)
{
    char *p = (char *)fn_80122A28(self, arg, 2);
    float f;
    int ok;

    if (p)
        p -= 0xc;
    if (!p)
        return 0;
    f = *(float *)(p + 0x660);
    ok = 0;
    if (self[0] == 3 && self[1] != 0) {
        ok = 1;
    }
    if (ok && *(int *)self[1] == 1) {
        *(float *)((int *)self[1] + 1) = f;
    }
    return 1;
}
