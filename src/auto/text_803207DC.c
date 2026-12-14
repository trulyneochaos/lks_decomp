// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int has_bit(void *self, unsigned int n)
{
    if (n < 9 && ((1 << (n - 1)) & *(unsigned int *)((char *)self + 0xcc)) != 0) {
        return 1;
    }
    return 0;
}
