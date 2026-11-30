// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8031841C(char *self, int v)
{
    unsigned char *p;
    void *obj = *(void **)self;

    if (obj != 0) {
        p = *(unsigned char **)(self + 8);

        if (p != 0) {
            if (v != 0) {
                if (*p == 0) {
                    *(unsigned int *)((char *)obj + 0x140) |= 1;
                    **(unsigned char **)(self + 8) = 1;
                }
            } else {
                if (*p != 0) {
                    *(unsigned int *)((char *)obj + 0x140) |= 1;
                    **(unsigned char **)(self + 8) = 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
