// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007342C(int);
extern void *memset(void *, int, unsigned);
int fn_801848C0(int *self, int unused, int n)
{
    self[1] = (int)fn_8007342C(n << 2);
    if (self[1] != 0) {
        self[0] = n;
        memset((void *)self[1], 0, (unsigned)n << 2);
    } else {
        return 0;
    }
    return 1;
}
