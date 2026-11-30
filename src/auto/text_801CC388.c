#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801CC2D8(void *, int, int);
void fn_801CC388(void *self)
{
    fn_801CC2D8(self, 0xc8, 0x17b);
}

int fn_801CC394(char *self, int id, int value)
{
    unsigned char *p = (unsigned char *)(self + 0x10);
    int count = 0;
    int i;

    for (i = 0; i < 0x48; i++) {
        if (p[0x179] != 0 &&
            (id <= 0 || (id == *(int *)(p + 0x180) && value == *(short *)(p + 0x18c)))) {
            count++;
        }
        p += 0x1e4;
    }
    return count;
}

