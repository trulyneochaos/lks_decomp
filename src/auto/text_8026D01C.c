// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(void *, void *, int);
int fn_8026D01C(int *self, void *arg)
{
    char *p;
    int b;
    unsigned char val;

    p = (char *)fn_80122A28(self, arg, 2);
    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    val = *((unsigned char *)p + 0x3b4);
    b = self[0] == 3 && self[1] != 0;
    if (b) {
        int *q = (int *)self[1];

        if (q[0] == 0)
            q[1] = val;
    }
    return 1;
}
