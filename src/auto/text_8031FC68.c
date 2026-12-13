// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8031FCA4();

static inline int has_bit(void *self, unsigned int n)
{
    if (n < 9 && ((1 << (n - 1)) & *(unsigned int *)((char *)self + 0xcc)) != 0) {
        return 1;
    }
    return 0;
}

void G3dProc__Q34nw4r3g3d8ScnGroupFUlUlPv(void *self, unsigned int n, int a, int b)
{
    if (has_bit(self, n)) return;
    fn_8031FCA4(self, n, a, b);
}
