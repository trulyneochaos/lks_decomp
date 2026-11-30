#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8012BED4(char *p, int i)
{
    if (i < 0 || *(unsigned char *)p <= i) {
        return 0;
    }
    return *(int *)((char *)*(int **)(p + 4) + i * 0x10 + 4);
}

void fn_8012BF04(char *p)
{
    int i;

    *(int *)(p + 0x38) = 0;
    p[0] = 0;
    for (i = 0; i < 8; i++) {
        *(int *)(p + 4 + i * 4) = 0;
    }
    *(int *)(p + 0x24) = 0;
    *(int *)(p + 0x28) = 0;
    *(int *)(p + 0x2c) = 0;
    *(int *)(p + 0x30) = 0;
    *(int *)(p + 0x34) = 0;
    for (i = 0; i < 9; i++) {
        *(int *)(p + 0x3c + i * 4) = 0;
    }
    p[0x60] = 0;
    *(int *)(p + 0x64) = 0;
}

